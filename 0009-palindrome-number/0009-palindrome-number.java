class Solution 
{
    public boolean isPalindrome(int x) 
    {
        if (x < 0) 
        {
            return false;
        }
        int temp = x, rem;
        long reversed = 0;
        while (x > 0) 
        {
            rem = x % 10;
            reversed = reversed * 10 + x % 10; 
            x = x / 10;                       
        }
        return reversed == temp;
    }
}