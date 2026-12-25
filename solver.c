// Exact census of exceptional n<=X (default 10^8): n with NO two divisors
// d<e<2d (OEIS A174905), relevant to Erdos #144 (Maier-Tenenbaum: almost
// all n have two divisors d1<d2<2*d1, indeed d2<d1(1+(log n)^-beta)).
// Segmented factorisation by primes <= sqrt(X); divisors generated from
// the factorisation, sorted, adjacent ratios checked (adjacent suffices:
// if d<e<2d then some adjacent pair in between also has ratio <2).
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
static int cmp(const void*a,const void*b){int x=*(const int*)a,y=*(const int*)b;return (x>y)-(x<y);}
int main(int argc,char**argv){
 long long X = argc>1?atoll(argv[1]):100000000LL;
 int S=(int)sqrt((double)X)+1;
 char *comp=calloc(S+1,1); int *primes=malloc((S+1)*sizeof(int)); int np=0;
 for(int i=2;i<=S;i++) if(!comp[i]){primes[np++]=i; if((long long)i*i<=S) for(int j=i*i;j<=S;j+=i) comp[j]=1;}
 const int SEG=1<<20;
 int *rem=malloc(SEG*sizeof(int));
 int (*facp)[9]=malloc(SEG*sizeof(*facp));
 unsigned char (*face)[9]=malloc(SEG*sizeof(*face));
 unsigned char *nfac=malloc(SEG);
 long long total=0, byomega[16]={0}, largest=0, largest_comp=0;
 long long checkpoints[16]; int ncp=0; for(long long v=10;v<=X;v*=10) checkpoints[ncp++]=v;
 int cpi=0;
 int divs[4096];
 for(long long lo=1; lo<=X; lo+=SEG){
   long long hi=lo+SEG-1; if(hi>X)hi=X; int m=(int)(hi-lo+1);
   for(int i=0;i<m;i++){rem[i]=(int)(lo+i); nfac[i]=0;}
   for(int pi=0;pi<np;pi++){ long long p=primes[pi]; if(p*p>hi && lo>1 && p>hi) break;
     long long start=((lo+p-1)/p)*p;
     for(long long v=start;v<=hi;v+=p){ int i=(int)(v-lo); int c=0; while(rem[i]%p==0){rem[i]/=(int)p;c++;}
       if(c){facp[i][nfac[i]]=(int)p; face[i][nfac[i]]=(unsigned char)c; nfac[i]++;} }
   }
   for(int i=0;i<m;i++){ long long n=lo+i;
     if(rem[i]>1){facp[i][nfac[i]]=rem[i]; face[i][nfac[i]]=1; nfac[i]++;}
     int exc;
     if(nfac[i]<=1) exc=1; // 1, prime, prime power: divisor ratios are p>=2
     else{
       int nd=1; divs[0]=1;
       for(int f=0;f<nfac[i];f++){ int cur=nd; long long pw=1;
         for(int e=1;e<=face[i][f];e++){ pw*=facp[i][f]; for(int j=0;j<cur;j++) divs[nd++]=(int)(divs[j]*pw); } }
       qsort(divs,nd,sizeof(int),cmp);
       exc=1; for(int j=1;j<nd;j++) if(divs[j]<2*divs[j-1]){exc=0;break;}
     }
     if(exc){ total++; byomega[nfac[i]]++; largest=n; if(nfac[i]>=2) largest_comp=n; }
     while(cpi<ncp && checkpoints[cpi]==n){ printf("checkpoint %lld %lld\n",n,total); cpi++; }
   }
 }
 printf("X %lld\ntotal %lld\nlargest %lld\nlargest_composite_exceptional %lld\n",X,total,largest,largest_comp);
 for(int i=0;i<16;i++) if(byomega[i]) printf("omega %d %lld\n",i,byomega[i]);
 return 0;
}
