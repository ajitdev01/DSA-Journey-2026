class Solution {
public:
    string trafficSignal(int t) {
        // if(t == 0) return "Green";
        // if(t == 30) return "Orange";
        // if( t > 30 &&  t<= 90) return "Red";
        // return "Invalid";


        if(t == 0){
            return "Green";
        }else if( t ==  30){
            return "Orange";
        }else if( t >30 && t<= 90){
            return "Red";
        }else{
            return "Invalid";
        }
    }
};