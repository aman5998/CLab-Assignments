#include <stdio.h>
int main() {
	int firstLang, secondLang, maths, physics, chemistry;
	
	printf("Enter the Marks of First Language: ");
	scanf("%d", &firstLang);
	
	printf("Enter the Marks of Second Language: ");
	scanf("%d", &secondLang);
	
	printf("Enter the Marks of Maths: ");
	scanf("%d", &maths);
	
	printf("Enter the Marks of Physics: ");
	scanf("%d", &physics);
	
	printf("Enter the Marks of Chemistry: ");
	scanf("%d", &chemistry);
	
	float avg = (firstLang + secondLang + maths + physics + chemistry) / 5.0;
	char grade;
	
	if (avg > 90 && avg <= 100) {
		grade = 'A';		
	} else if (avg > 80 && avg <= 90) {
		grade = 'B';
	} else if (avg > 70 && avg <= 80) {
		grade = 'C';
	} else if (avg > 60 && avg <= 70) {
		grade = 'D';
	} else if (avg > 50 && avg <= 60) {
		grade = 'E';
	} else {
		grade = 'F';
	}
	
	printf("Your Grade is: %c\n", grade);
	if (grade == 'F') {
		printf("You Failed the Exam.\n");
	} else {
		printf("You Passed the Exam Successfully.\n");
	}

	return 0;
}
