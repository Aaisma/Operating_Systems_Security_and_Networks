#include <stdio.h>

struct Student {
	int id;
	char grade;
	char name[20];
};

int main() {
	struct Student s1 = {101, 'A', "Anu"};
	struct Student s2 = {102, 'B', "Bikash"};
	struct Student s3 = {103, 'A', "Rita"};

	printf("ID: %d, Geade: %c, Name: %s\n", s1.id, s1.grade, s1.name);
	printf("ID: %d, Geade: %c, Name: %s\n", s2.id, s2.grade, s2.name);
	printf("ID: %d, Geade: %c, Name: %s\n", s3.id, s3.grade, s3.name);

	printf("Total Struct Size: %lu bytes\n", sizeof(s1));
	return 0;
}
