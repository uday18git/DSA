import os
import re
import tkinter as tk
from tkinter import messagebox
import subprocess
from tkinter import filedialog
import pandas as pd
import matplotlib.pyplot as plt
import seaborn as sns

def is_risky_code(code):
    risky_patterns = [
        r"\+\+",         
        r"--",           
        #r"=[^=]",        # Assignment (but not equality check `==`)
        #r"\+=|\-=|\*=|/=|%=|\^=|&=|\|=",  # Compound assignment operators
        #r"\?.*?:.*?",    # Ternary operators
        #r"for\s*\(.*;.*;.*\+\+.*\)",  # Complex for loops with increments
    ]
    import re
    for pattern in risky_patterns:
        if re.search(pattern, code):
            return True
    return False

def analyze_code():
    code = code_input.get("1.0", tk.END).strip()
    if not code:
        messagebox.showwarning("Warning", "Please enter some C/C++ code to analyze.")
        return

    if is_risky_code(code):
        result_label.config(text="Risky Code Detected", fg="red")
    else:
        result_label.config(text="Code Seems Safe", fg="green")

root = tk.Tk()
root.title("C/C++ Code Analyzer")

frame = tk.Frame(root, padx=10, pady=10)
frame.pack(fill="both", expand=True)

tk.Label(frame, text="Enter your C/C++ code below:", font=("Helvetica", 14)).pack(anchor="w")

code_input = tk.Text(frame, height=15, width=70, wrap="word", font=("Courier", 12))
code_input.pack(padx=5, pady=5)

analyze_button = tk.Button(frame, text="Analyze Code", font=("Helvetica", 12), command=analyze_code)
analyze_button.pack(pady=10)

result_label = tk.Label(frame, text="", font=("Helvetica", 14, "bold"))
result_label.pack(pady=5)

root.mainloop()



def analyze_undefined_behavior(filepath, flags):
    try:
        process = subprocess.run(
            ["g++", filepath, "-o", "/dev/null"] + flags,
            stderr=subprocess.PIPE,
            text=True
        )
        stderr_lines = process.stderr.split("\n")
        return stderr_lines
    except Exception as e:
        print(f"Error analyzing {filepath}: {e}")
        return []

def detect_issues(warning_lines):
    issues = {
        "undefined_behavior": 0,
        "compiler_discrepancy": 0,
        "others": 0
    }
    for line in warning_lines:
        if "may be used uninitialized" in line or "undefined behavior" in line:
            issues["undefined_behavior"] += 1
        elif "different behavior in" in line or "ambiguity" in line:
            issues["compiler_discrepancy"] += 1
        elif "warning:" in line:
            issues["others"] += 1
    return issues

def analyze_directory(directory, flags):
    summary = {
        "total_issues": 0,
        "categories": {
            "undefined_behavior": 0,
            "compiler_discrepancy": 0,
            "others": 0
        },
        "details": []
    }
    for root, _, files in os.walk(directory):
        for file in files:
            if file.endswith(".cpp"):
                filepath = os.path.join(root, file)
                warnings = analyze_undefined_behavior(filepath, flags)
                issues = detect_issues(warnings)
                summary["total_issues"] += sum(issues.values())
                for key in issues:
                    summary["categories"][key] += issues[key]
                summary["details"].append((filepath, warnings))
    return summary



def open_directory():
    directory = filedialog.askdirectory()
    if directory:
        directory_input.delete(0, tk.END)
        directory_input.insert(0, directory)

def analyze_code():
    directory = directory_input.get()
    if not os.path.isdir(directory):
        messagebox.showerror("Error", "Invalid directory. Please select a valid path.")
        return

    flags = ["-Wall", "-Wextra", "-pedantic", "-fsanitize=undefined"]
    summary = analyze_directory(directory, flags)

    # Display Summary
    result_text.delete("1.0", tk.END)
    result_text.insert(tk.END, f"Total Issues: {summary['total_issues']}\n")
    for category, count in summary["categories"].items():
        result_text.insert(tk.END, f"{category.replace('_', ' ').capitalize()} Issues: {count}\n")

    # Visualize Results
    visualize_data(summary)

def visualize_data(summary):
    categories = summary["categories"]
    if sum(categories.values()) > 0:
        df = pd.DataFrame([categories])
        df.plot(kind="bar", stacked=True, figsize=(10, 6))
        plt.title("Issue Categories")
        plt.xlabel("Category")
        plt.ylabel("Number of Issues")
        plt.xticks(rotation=0)
        plt.tight_layout()

root = tk.Tk()
root.title("C++ Undefined Behavior Analyzer")

frame = tk.Frame(root, padx=10, pady=10)
frame.pack(fill="both", expand=True)

tk.Label(frame, text="Select a directory containing C++ files:", font=("Helvetica", 14)).pack(anchor="w")

directory_input = tk.Entry(frame, width=60, font=("Helvetica", 12))
directory_input.pack(pady=5, padx=5, side="left")

browse_button = tk.Button(frame, text="Browse", font=("Helvetica", 12), command=open_directory)
browse_button.pack(side="left", padx=5)

analyze_button = tk.Button(frame, text="Analyze", font=("Helvetica", 12), command=analyze_code)
analyze_button.pack(pady=10)

result_text = tk.Text(frame, height=15, width=80, wrap="word", font=("Courier", 12))
result_text.pack(padx=5, pady=5)

root.mainloop()
