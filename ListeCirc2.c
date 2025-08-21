//#define _CRT_SECURE_NO_WARNINGS
//
//#include<stdio.h>
//#include<stdlib.h>
//#include<string.h>
//
//struct Student {
//	int nrMatricol;
//	char* nume;
//	float medie;
//	char* judet;
//	unsigned short int anNastere;
//};
//
//typedef struct Student Student;
//
//struct Nod
//{
//	struct Student info;
//	struct Nod* next;
//};
//
//typedef struct Nod Nod;
//
//Nod* inserare_incep(Nod* ultim,Student s)
//{
//	Nod* nou = malloc(sizeof(Nod));
//	nou->info = s;
//	nou->next = NULL;
//	if (ultim == NULL)
//	{
//		nou->next = nou;
//		return nou; 
//	}
//	else
//	{
//		nou->next = ultim->next;
//		ultim->next = nou;
//		return ultim;
//	}
//
//}
//
//void afisare_lista(Nod* ultim)
//{
//	if (ultim != NULL)
//	{
//		Nod* t = ultim->next;
//		while (t != ultim)
//		{
//			printf("\nStudentul %s cu nr matricol %d are media %f,este din jud %s,nascut in anul %hu.", t->info.nume, t->info.nrMatricol, t->info.medie, t->info.judet, t->info.anNastere);
//			t = t->next;
//		}
//		printf("\nStudentul %s cu nr matricol %d are media %f,este din jud %s,nascut in anul %hu.", ultim->info.nume, ultim->info.nrMatricol, ultim->info.medie, ultim->info.judet, ultim->info.anNastere);
//	}
//}
//
//Nod* stergere_stud(Nod* ultim, float m1, float m2)
//{
//	if (m1 > m2)
//	{
//		float aux = m1;
//		m1 = m2;
//		m2 = aux; 
//	}
//	if (ultim != NULL)
//	{
//		Nod* temp = ultim->next;
//		Nod* prev = ultim; 
//		do
//		{
//			if ( temp->info.medie>=m1 && temp->info.medie<= m2)
//			{
//				if (temp == ultim)
//				{
//					if (temp->next == temp) {
//						// Singurul nod din listă
//						free(temp->info.nume);
//						free(temp->info.judet); 
//						free(temp); 
//						return NULL; 
//					}
//					else {
//						prev->next = prev->next;
//						free(prev->info.nume);
//						free(prev->info.judet);
//						free(prev);
//						ultim = prev;
//						temp = prev->next; 
//					}
//				}
//				else
//				{
//					prev->next = temp->next;
//					free(temp->info.nume);
//					free(temp->info.judet);
//					free(temp); 
//					temp = prev->next;
//				}
//			}
//			else {
//				prev = temp;
//				temp = temp->next;
//			}
//		} while (temp != ultim);
//	}
//	return ultim;
//}
//
//int main()
//{
//	Nod* ultim = NULL; 
//	FILE* f = NULL;
//	f = fopen("Studenti.txt", "r");
//	char buffer[256];
//	Student s;
//
//	fgets(buffer, sizeof(buffer), f);
//	while (!feof(f))
//	{
//		strtok(buffer, "\n");
//		s.nrMatricol = (int)atoi(buffer);
//
//		fgets(buffer, sizeof(buffer), f); 
//		strtok(buffer, "\n");
//		s.nume = malloc(strlen(buffer) + 1);
//		strcpy(s.nume, buffer);
//
//		fgets(buffer, sizeof(buffer), f);
//		strtok(buffer, "\n");
//		s.medie = (float)atof(buffer);
//
//		fgets(buffer, sizeof(buffer), f); 
//		strtok(buffer, "\n");
//		s.judet = malloc(strlen(buffer)+1);
//		strcpy(s.judet, buffer);
//
//		fgets(buffer, sizeof(buffer), f);
//		strtok(buffer, "\n");
//		sscanf(buffer, "%hu", &s.anNastere);
//
//		ultim = inserare_incep(ultim, s);
//		//printf("Studentul %s are media %.1f.\n", s.nume, s.medie);
//		fgets(buffer, sizeof(buffer), f);
//	}
//
//	printf("Lista circulara de studenti: ");
//	afisare_lista(ultim); 
//
//	printf("\n");
//	ultim = stergere_stud(ultim, 5, 8.9);
//	printf("\nLista circulara de studenti dupa stergere: ");
//	afisare_lista(ultim);
//
//	fclose(f);
//
//}