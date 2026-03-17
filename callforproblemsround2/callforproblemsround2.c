#include <stdio.h>
#include <stdlib.h>

void callForProblemsRound2(int n, int k)
{
    int nums[52] = {0};
    int count = 0;

    for(int i = 0; i < n; i++)
    {
        int d = 0;

        if(scanf("%u", &d) != 1)
        {
            perror("scanf");
            exit(1);
        }

        if(nums[d] == 0)
        {
            nums[d] = 1;
            count++;
        }
    }

    printf("%u\n", (count < k) ? count : k);
}

int main()
{
    int n = 0;
    int k = 0;

    if(scanf("%u %u", &n, &k) != 2)
    {
        perror("scanf");
        return 1;
    }

    callForProblemsRound2(n, k);

    return 0;
}
