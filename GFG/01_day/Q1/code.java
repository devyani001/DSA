class Solution {
    // Just print the space seperated array elements
    void printArray(int arr[]) {
        //   code here
        for(int i=0; i<arr.length; i++)
        {
            System.out.print(arr[i] + " ");
        }
    }
}

public class code
{
    public static void main(String args[])
    {
        Solution obj = new Solution();
        int arr[] = {1, 2, 3, 4, 5};
        obj.printArray(arr);
    }
}