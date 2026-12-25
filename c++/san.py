import random

class RAIDArray:
    def __init__(self, num_disks, hot_spare=True):
        self.num_disks = num_disks
        self.hot_spare = hot_spare
        self.data_disks = [f"Disk-{i}" for i in range(1, num_disks + 1)]
        self.hot_spare_disk = "Hot-Spare" if hot_spare else None
        self.failed_disk = None
        self.parity = "Parity Disk"

    def simulate_failure(self):
        # Randomly simulate a failure in one of the disks
        self.failed_disk = random.choice(self.data_disks)
        self.data_disks.remove(self.failed_disk)
        print(f"Failure detected in: {self.failed_disk}")

    def rebuild_data(self):
        if not self.failed_disk:
            print("No failed disk to recover.")
            return

        if self.hot_spare_disk:
            print(f"Using {self.hot_spare_disk} to replace {self.failed_disk}...")
            self.data_disks.append(self.hot_spare_disk)
            self.hot_spare_disk = None
        else:
            print("No hot spare available! Data recovery might be compromised.")

    def restore_hot_spare(self):
        if not self.hot_spare_disk:
            self.hot_spare_disk = "Hot-Spare"
            print("Hot spare restored and ready for future failures.")
        else:
            print("Hot spare is already available.")

    def display_array(self):
        print("\nCurrent RAID Array State:")
        print("Data Disks:", self.data_disks)
        print("Hot Spare Disk:", self.hot_spare_disk if self.hot_spare_disk else "None")
        print("Parity Disk:", self.parity)

# Demonstration of the RAID Array with Hot Spare functionality
if __name__ == "__main__":
    # Initialize RAID Array with 4 data disks and 1 hot spare
    raid = RAIDArray(num_disks=4)

    raid.display_array()

    # Simulate a disk failure
    raid.simulate_failure()

    # Rebuild the failed disk using hot spare
    raid.rebuild_data()
    raid.display_array()

    # Restore the hot spare
    raid.restore_hot_spare()
    raid.display_array()
