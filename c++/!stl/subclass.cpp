#include <bits/stdc++.h> 
using namespace std;

class animal
{
    public:
    virtual void bark(){
        cout<<"animal bark"<<endl;
    }
};

class dog: public animal{
    public:
    void bark()
    {
        cout<<"bhow bhow"<<endl;
    }
};

int main(){
    dog * d1 = new dog();
    animal* a1 = d1;
    a1->bark();
    d1->bark();
      
return 0;
}


#include<bits/stdc++.h>
using namespace std;

class animal{
    public:
    
    virtual void bark() // if i remove virtual here , it will print super bark bark , else bark bark bark ...
    // this keyword tells to the compiler that hey maintain a vtable for this function... so that if it is over ridden... u can.. point to that
    {
        cout<<"super"<<endl;
    }
    static void b()
    {
        cout<<"lmao"<<endl;
    }
    
};
           // why public (it inherits the functions and variables of the superclass as public in itself)
class dog : public animal{
    public:
        // over ride not neccessary but ..... simplyy
        void bark() 
        {
            cout<<"bark"<<endl;
        }
};
int main()
{   
    dog* d = new dog();
    dog* d1 = new dog();
    animal* e1 = new dog(); // when i give a super class object a subclass object, then it will access the super class functions without the virtual
    // animal* a = new animal();
    
    e1->bark();
    d->bark();
    d1->bark();
    return 0;
}



#include <iostream>
#include <thread>

// Function to be executed by a thread
void printNumbers(int n) {
    for (int i = 1; i <= n; ++i) {
        std::cout << "Thread 1: " << i << std::endl;
    }
}

// Another function to be executed by a thread
void printAlphabets(int n) {
    for (int i = 0; i < n; ++i) {
        std::cout << "Thread 2: " << char('A' + i) << std::endl;
    }
}

int main() {
    int n = 5;

    // Create threads and pass the function and arguments
    std::thread t1(printNumbers, n);
    std::thread t2(printAlphabets, n);

    // Wait for both threads to finish
    t1.join();
    t2.join();

    std::cout << "Both threads have finished execution." << std::endl;

    return 0;
}






class PrintNumbers extends Thread {
    private int n;

    public PrintNumbers(int n) {
        this.n = n;
    }

    public void run() {
        for (int i = 1; i <= n; ++i) {
            System.out.println("Thread 1: " + i);
        }
    }
}

class PrintAlphabets extends Thread {
    private int n;

    public PrintAlphabets(int n) {
        this.n = n;
    }

    public void run() {
        for (int i = 0; i < n; ++i) {
            System.out.println("Thread 2: " + (char)('A' + i));
        }
    }
}

public class Main {
    public static void main(String[] args) {
        int n = 5;
        PrintNumbers t1 = new PrintNumbers(n);
        PrintAlphabets t2 = new PrintAlphabets(n);
        t1.start();
        t2.start();
        try {
            t1.join();
            t2.join();
        } catch (InterruptedException e) {
            System.out.println("Thread interrupted.");
        }
        System.out.println("Both threads have finished execution.");
    }
}


