/*
You are given an array prices where prices[i] is the price of a given stock on the ith day.
You want to maximize your profit by choosing a single day to buy one stock and choosing a different day in the future to sell that stock.
Return the maximum profit you can achieve from this transaction. If you cannot achieve any profit, return 0.
*/
#include <iostream>
#include <vector>
using namespace std;

//[7,1,5,3,6,4]
class Solution {
public:
    int maxProfit(vector<int>& prices){
        int minStart = prices[0]; // our current index starts at 0
        int maxStart = 0; //initialize max profit at 0
        int len = prices.size();// the number of elements in the vector
    for (int i = 1; i <len; i++){ //loop starts at 1 because 1 is the smallest number in the array
        if((prices[i]) < minStart) //if the price of today's stock is the lowest than we have seen we have found the cheapest price
        {
            minStart = prices[i]; //update the minimum price to today's price
        }
        else{
            maxStart = max(maxStart, prices[i] - minStart);
            //profit if bought at the lowest price and sold today.
            //update maxStart if the profit is higher than the previous max.
        }
    }
    return maxStart; //returns the highest found.
    }
};