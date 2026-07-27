class ZigzagIterator {
    vector<int> a, b;
    int n1, n2;
    int i, j;
    bool turn;
public:
    ZigzagIterator(vector<int>& v1, vector<int>& v2) {
        a = v1;
        b = v2;
        n1 = a.size();
        n2 = b.size();
        i = 0;
        j = 0;
        turn = true;
    }

    int next() {

        if(turn)
        {
            if(i < n1)
            {
                turn = !turn;
                return a[i++];
            }
            else
            {
                return b[j++];
            }
        }
        else
        {
            if(j < n2)
            {
                turn = !turn;
                return b[j++];
            }
            else
            {
                return a[i++];
            }
        }
    }

    bool hasNext() {
        
        return i < n1 || j < n2;
    }
};

/**
 * Your ZigzagIterator object will be instantiated and called as such:
 * ZigzagIterator i(v1, v2);
 * while (i.hasNext()) cout << i.next();
 */