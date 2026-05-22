Steps to run the code :

I have also provided the compiled file and named it as "assign.exe". Although running it should work, but there are chances that some libraries must me missing in the system that it is being run. Follow the below steps in that case :

1. Open a terminal and move to the directoy in which the C++ file named "assign.cpp" is.

2. In order to compile the file, the system must have a C++ compiler (like g++ installed through MinGW). Download it.

3. Now you can compile the file on your system using the command "g++ -O2 assign.cpp -o assign" and you will a compiled .exe file named "assign.exe"

4. In the terminal run the command "./assign" to run the .exe file and henceforth run the program.

Approach :

The first thing that came to my mind was that we need to check prefixes for each word (i.e.) traverse each word to its full length. Using brute force will be only possible with very low constraints. But the constraints for number of words is above 100000. Even if we sort the input based on their size, in the worst case we will need to traverse each word so what operation we do with each word should be small. So I thought of using DFS (Depth First Search) to start from a word and keep going until i am getting a compounded word. But seeing the input I found out there are many words that are repeated in a singlee word. Instead of checking each time, we can use preivously made decisions of a word. So using a DP (Dynamic Programming) tabulation method stroke my mind. Hence I used recursion DFS with DP.

I first take all the words in the input and store them in a vector/array.

I store all words in an unordered set which has average O(1) search time complexity and stores only unique words.

Then I sort the input stored in the vector in decreasing order of their size with time complexity O(n log n).

Then start from the biggest word, remove it from the set and try to check if the word is a compunded word or not using DP technique.

For DP, I just create another aaray of the size of the word + 1. Then initialize the 0th index as true and rest index values as false, meaning this is a word which is present in the words list/set.

Then as I traverse the word character by character, I build the DP array by using the previous values in the DP array O(l \* l, where l is the length of the word).

As I reach the last character of the word if my DP array is storeing true value means till now this word has several comounded words.

Then I store the word as the largest or second largest or ignore as per reuirements. And again insert the word into the set. If both largest and second largest value have been stored then break the loop early.

Hence the final time complexityt becomes:
O(n) + O(log n) + O(n log n) + O(n _ l _ l)
(For input) (For Set) (Sorting) (for checking each word with DP)

Final overall time complexity : O(n _ l _ l)
where n -> number of words
l -> length of the longest word (at max)
