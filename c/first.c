#include <stdio.h>
/*
Add `int max_of_four(int a, int b, int c, int d)` here.
*/
int max(int p,int q,int r, int s)
{
    if(p>q&&p>r&&p>s)
    { printf("%d",p);
        }
   else 
    if(q>p&&q>r&&q>s)
    {
      printf("%d",q);  
    }
    else
     if(r>p&&r>q&&r>s)
{     printf("%d",r);  
   }
else 
if(s>p&& s>q&&s>r)
 {printf("%d",s);
}
}
int main() {
    int a, b, c, d;
    scanf("%d %d %d %d", &a, &b, &c, &d);
    int ans = max(a, b, c, d);
    printf("%d", ans);
    
    return 0;
}
