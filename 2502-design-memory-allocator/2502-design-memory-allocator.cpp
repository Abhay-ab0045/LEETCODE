class Allocator {
    vector<int> mem;

public:
    Allocator(int n) {
        mem.resize(n, 0);
    }

    int allocate(int size, int mID) {
        int cnt = 0;

        for (int i = 0; i < mem.size(); i++) {
            if (mem[i] == 0)
                cnt++;
            else
                cnt = 0;

            if (cnt == size) {
                int start = i - size + 1;

                for (int j = start; j <= i; j++)
                    mem[j] = mID;

                return start;
            }
        }

        return -1;
    }

    int freeMemory(int mID) {
        int cnt = 0;

        for (int& x : mem) {
            if (x == mID) {
                x = 0;
                cnt++;
            }
        }

        return cnt;
    }
};

/**
 * Your Allocator object will be instantiated and called as such:
 * Allocator* obj = new Allocator(n);
 * int param_1 = obj->allocate(size,mID);
 * int param_2 = obj->freeMemory(mID);
 */