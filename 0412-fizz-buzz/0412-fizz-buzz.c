/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
char** fizzBuzz(int n, int* returnSize) {
    *returnSize = n;
    char** res = (char**)malloc(sizeof(char*) * n);
    for (int i = 0; i < n; i++) {
        res[i] = (char*)malloc(9 * sizeof(char));
        sprintf(res[i], "%d", i + 1);
        if ((i + 1) % 3 == 0 && (i + 1) % 5 == 0)
            res[i] = "FizzBuzz";
        else if ((i + 1) % 3 == 0)
            res[i] = "Fizz";
        else if ((i + 1) % 5 == 0)
            res[i] = "Buzz";
    }
    return res;
}