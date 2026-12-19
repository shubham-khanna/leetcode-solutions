class Spreadsheet {
public:
    int mp[1001][26]  = {0};
    Spreadsheet(int rows) {
    }
    
    void setCell(string cell, int value) {
        int col = cell[0] - 'A';
        int row = stoi(cell.substr(1));
        mp[row][col] = value;
    }
    
    void resetCell(string cell) {
        int col = cell[0] - 'A';
        int row = stoi(cell.substr(1));
        mp[row][col] = 0;
    }
    
    int getValue(string formula) {
        stringstream ss(formula.substr(1));
        string t;
      	char del = '+';
        int sum = 0;
        while (getline(ss, t, del))
        {
            bool cell = false;
            for (int i = 0; i < t.size(); i++)  {
                 if(isalpha(t[i])){
                     cell= true;
                     break;
                 }
            }
            if (cell)
            {
                int col = t[0] - 'A';
                int row = stoi(t.substr(1));
                sum += mp[row][col];
            }
            else
            {
                sum += stoi(t);
            }
        }
        return sum;        
    }
};

/**
 * Your Spreadsheet object will be instantiated and called as such:
 * Spreadsheet* obj = new Spreadsheet(rows);
 * obj->setCell(cell,value);
 * obj->resetCell(cell);
 * int param_3 = obj->getValue(formula);
 */