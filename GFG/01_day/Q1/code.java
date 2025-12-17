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

// ⚠️ Small Tip (Not mandatory, just knowledge)

// Sometimes people worry about the extra space at the end, but:

// GFG allows it

// So your solution is completely fine

// If you ever want to avoid extra space (optional):

// for(int i = 0; i < arr.length; i++) {
//     if(i > 0) System.out.print(" ");
//     System.out.print(arr[i]);
// }