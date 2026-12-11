#include<stdio.h>
struct Staff {
	int id;
	char name [30];
	int salary;
};
int main (){
	int i ;
	struct Staff s[3];
	for (i=0;i<3;i++){
		printf ("enter id,name,salary:");
		scanf ("%d%s%d",&s[i].id,s[i].name,&s[i].salary);
	
}
	printf ("staff whose sallary range from 25000 to 40000 is :");
	printf ("\n id \t name \t salary");
		
		for (i=0;i<3;i++){
	
		
	if (s[i].salary <=40000 && s[i].salary >=25000){
		printf("\n%d\t %s \t %d", s[i].id,s[i].name,s[i].salary);
	}
}

	return 0;
}
	
