#include <stdio.h>

int main(){
int I[3][3];
int l,c;
for(l=0;l<3;l++){
	for(c=0;c<3;c++){
		if(l==c)
			I[l][c]=1;
		I[l][c]=0;
	}
}
return 0;
}
