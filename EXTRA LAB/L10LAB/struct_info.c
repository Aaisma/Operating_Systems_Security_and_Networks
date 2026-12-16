#include <stdio.h>

struct name {
	int id,
	char name[],
	char address[]
	float marks;
};

	int main() {
	struct name ram = {100, "Ram", "Kapan", 78.5};
	struct name hari = {200, "Hari", "Boudha", 82.4};
	struct name rajesh = {200, "Rajesh", "Kathmandu", 72.6};
	struct name saroj = {200, "Saroj", "Dhulikhel", 35.2};
	struct name shiva = {200, "Shiva", "Chabail", 64.9};

	printf("Individial Students\n");
	printf("ID: %d, Name: %s, Address: %s, Marks: %.1f\n", ram.id,ram.name, ram.address. ram.marks);
	printf("ID: %d, Name: %s, Address: %s, Marks: %.1f\n", hari.id, hari.name, hari.address. hari.marks);
	printf("ID: %d, Name: %s, Address: %s, Marks: %.1f\n", rajesh.id, rajesh.name, rajesh.address. rajesh.marks);
	printf("ID: %d, Name: %s, Address: %s, Marks: %.1f\n", saroj.id, saroj.name, saroj.address. saroj.marks);
	printf("ID: %d, Name: %s, Address: %s, Marks: %.1f\n", shiva.id, shiva.name, shiva.address. shiva.marks);


	struct student_details students[3] = {
		{100, "Sita", "Lalitpur"},
		{104, "Nima", "Budhanilkantha"}
	};

}

