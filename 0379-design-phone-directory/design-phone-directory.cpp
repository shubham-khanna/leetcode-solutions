class PhoneDirectory {
    // Array to mark if a slot is available.
    vector<bool> isSlotAvailable;

public:
    PhoneDirectory(int maxNumbers) {
        isSlotAvailable = vector<bool>(maxNumbers, true);
    }

    int get() {
        for (int i = 0; i < isSlotAvailable.size(); ++i) {
            if (isSlotAvailable[i]) {
                isSlotAvailable[i] = false;
                return i;
            }
        }
        return -1;
    }

    bool check(int number) {
        return isSlotAvailable[number];
    }

    void release(int number) {
        isSlotAvailable[number] = true;
    }
};