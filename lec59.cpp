// Rotten oranges
class Solution
{
public:
    int orangesRot(vector<vector<int>> &mat)
    {
        // code here
        int r = mat.size();
        int c = mat[0].size();
        // populate first que
        queue<pair<int, int>> q;
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                if (mat[i][j] == 2)
                {
                    q.push({i, j});
                }
            }
        }
        if (!q.empty())
            q.push({-1, -1});

        // delimiter for the first round
        int time = 0;
        while (!q.empty())
        {

            pair<int, int> p = q.front();
            q.pop();

            // Delimiter found
            if (p.first == -1 && p.second == -1)
            {

                if (q.empty())
                    break;

                time++;

                q.push({-1, -1});
            }
            else
            {

                int i = p.first;
                int j = p.second;

                // Up
                if (i - 1 >= 0 && mat[i - 1][j] == 1)
                {
                    mat[i - 1][j] = 2;
                    q.push({i - 1, j});
                }

                // Down
                if (i + 1 < r && mat[i + 1][j] == 1)
                {
                    mat[i + 1][j] = 2;
                    q.push({i + 1, j});
                }

                // Left
                if (j - 1 >= 0 && mat[i][j - 1] == 1)
                {
                    mat[i][j - 1] = 2;
                    q.push({i, j - 1});
                }

                // Right
                if (j + 1 < c && mat[i][j + 1] == 1)
                {
                    mat[i][j + 1] = 2;
                    q.push({i, j + 1});
                }
            }
        }

        // Check fresh orange remains or not
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {

                if (mat[i][j] == 1)
                    return -1;
            }
        }

        return time;
    }
};



/// leetcode 172 Facorial trailing zeroes
class Solution
{
public:
    // int fact(int n){
    //     if(n==0) return 1;
    //     int f[n+1];
    //     f[0]=1;
    //     f[1]=1;
    //     for(int i=2;i<=n;i++){
    //         f[i]=f[i-1]*i;
    //     }
    //     return f[n];
    // }
    int trailingZeroes(int n)
    {
        // standard approach of factorial then calculate the zeros at end
        //         int num=fact(n);
        //         int a=1;
        //         int count=0;
        //         while(a){
        //             int temp=num%10;
        //             num=num/10;
        //             if(temp==0){
        //                 count++;
        //                // continue;
        //             }else{
        // a=0;
        //             }
        //         }
        //         return count;

        // 2 using factorization approach
        // int count = 0;
        // for (int i = 1; i <= n; i++) {
        //     if(i%5==0)
        //     count++;
        // }
        // return count;

        // using aptitiude technique
        int count = 0;
        int i = 1;
        int a = 1;
        while (a)
        {
            int temp = n / pow(5, i);
            i++;
            if (temp == 0)
                a = 0;
            else
                count += temp;
        }
        return count;
    }
};