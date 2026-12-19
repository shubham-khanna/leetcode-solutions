class Solution {
public:
    double round(double var)
    {
        cout<<var<<endl;
        double value = (int)(var * 100 + .5);
        return (double)value / 100;
    }
    string dis(string cost, int discount)
    {
        double c = stod(cost);
        // cout<<c<<" " <<discount<<endl;
        double v = c-c*((double)discount/100);
        // cout<<v<<endl;
        std::stringstream stream;
        stream << std::fixed << std::setprecision(2) << v;
        std::string s = stream.str();
        // double value = round( value * 100.0 ) / 100.0; 
        return s;
    }
    string discountPrices(string sentence, int discount) {
        string res = "";
        for(int i=0;i<sentence.size();i++)
        {
            if(i==0)
            {
                if(sentence[i]=='$' and isdigit(sentence[i+1]))
                {
                    string cost = "";
                    int io = i;
                    while(isdigit(sentence[++i]))
                    {
                        cost+=sentence[i];
                    }
                    if(i==sentence.size() or sentence[i]==' ')
                    {
                        res+="$";
                        res+=dis(cost,discount);
                        if(i!=sentence.size())res+=" ";
                    }
                    else
                    {
                        res+="$";
                        i = io;
                    }
                }
                else
                {
                    res+=sentence[i];
                }
            }
            else
            {
                if(sentence[i-1]==' ' and sentence[i]=='$' and isdigit(sentence[i+1]))
                {
                    string cost = "";
                    int io = i;
                    while(isdigit(sentence[++i]))
                    {
                        cost+=sentence[i];
                    }
                    if(i==sentence.size() or sentence[i]==' ')
                    {
                        res+="$";
                        res+=dis(cost,discount);
                        if(i!=sentence.size())res+=" ";
                    }
                    else
                    {
                        res+="$";
                        i = io;
                    }
                }
                else
                {
                    res+=sentence[i];
                }
            }
            

        }
        return res;
    }
};