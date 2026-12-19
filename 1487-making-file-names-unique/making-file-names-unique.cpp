class Solution {
public:
    vector<string> getFolderNames(vector<string>& names) {
        unordered_map<string,int> m;// A map to store whether the particular name occurs how many times already
        for(int i=0;i<names.size();i++)
        {
            if(m.find(names[i])!=m.end())// if the name already came
            {
                int k=m[names[i]];// it contains the number in brackets
                while(m.find(names[i]+"("+to_string(k)+")")!=m.end())
                {
                    k++;// Increase number until that didn't exist
                    m[names[i]]++;//mean while update in the map too
                }
                m[names[i]]++;// Recently we will use one more number so increment
                 names[i]=names[i]+"("+to_string(k)+")";
            }
            m[names[i]]=1;
        }
        return names;
    }
};