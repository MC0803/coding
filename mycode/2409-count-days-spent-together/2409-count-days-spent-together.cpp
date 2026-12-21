class Solution {
public:

    int findDay(int month ,int day){
        int daysInMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

        int totalDays = 0;

       // Step 1: Add days from previous months
        for (int i = 0; i < month - 1; i++) {
            totalDays += daysInMonth[i];
        }

        // Step 2: Add days of the current month
        totalDays += day; 
       // total days is now arr+1 position
       // jan 3 = 3
       return totalDays;
    }


    void visiting(int day[], int start,int end){
         for(int i = start;i<=end;i++){
            day[i-1]++;
         } 
    }


    int countDaysTogether(string arriveAlice, string leaveAlice, string arriveBob, string leaveBob) {

        int day[365] ={0};
        int alam = std::stoi(arriveAlice.substr(0,2));
        int alad = std::stoi(arriveAlice.substr(3,2));
        int allm = std::stoi(leaveAlice.substr(0,2));
        int alld = std::stoi(leaveAlice.substr(3,2));

        int boam = std::stoi(arriveBob.substr(0,2));
        int boad = std::stoi(arriveBob.substr(3,2));
        int bolm = std::stoi(leaveBob.substr(0,2));
        int bold = std::stoi(leaveBob.substr(3,2));


        int als = findDay(alam,alad);
        int ale = findDay(allm,alld);

        int bos = findDay(boam,boad);
        int boe = findDay(bolm,bold);

        visiting(day,als,ale);
        visiting(day,bos,boe);
        
        int count = 0; 

        for(int n : day){
            if(n == 2) count++;
        }

      return count;
    }
};