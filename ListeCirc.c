//#define _CRT_SECURE_NO_WARNINGS
//
//#include<stdio.h>
//#include<stdlib.h>
//#include<string.h>
//
//
//struct Monitor
//{
//	int cod;
//	char* prod;
//	float diag;
//	int nrPorturi;
//};
//
//typedef struct Monitor Monitor;
//
//struct Nod
//{
//	struct Monitor info;
//	struct Nod* next;
//};
//
//typedef struct Nod Nod;
//
//Nod* inserare_list_circ(Nod* ultim, Monitor m) 
//{
//	Nod* nou = malloc(sizeof(Nod));
//	nou->info = m;
//	if (ultim == NULL)
//	{
//		nou->next = nou;
//		return nou;
//	}
//	else
//	{
//		nou->next = ultim->next;
//		ultim->next = nou;
//		return nou; 
//	}
//}
//
//
//void trav_circ(Nod* prim,Nod* prim2)
//{
//	if (prim->next!= prim2)
//	{
//		printf("\nMonitorul %d de la %s are diag %.2f.", prim->info.cod, prim->info.prod, prim->info.diag);
//		trav_circ(prim->next,prim2);
//	}
//}
//
//int main()
//{
//	Nod* ultim = NULL; 
//	FILE* f;
//	f = fopen("Monitoare.txt", "r");
//	char buffer[256];
//	Monitor m; 
//
//	fgets(buffer, sizeof(buffer), f);
//	while (!feof(f))
//	{
//		strtok(buffer, "\n");
//		m.cod = (int)atoi(buffer);
//
//		fgets(buffer, sizeof(buffer), f);
//		strtok(buffer, "\n");
//		m.prod = malloc(strlen(buffer) + 1);
//		strcpy(m.prod, buffer);
//
//		fgets(buffer, sizeof(buffer), f);
//		strtok(buffer, "\n");
//		m.diag = (float)atof(buffer);
//		
//		fgets(buffer, sizeof(buffer), f);
//		strtok(buffer, "\n");
//		m.nrPorturi = (int)atoi(buffer);
//
//		//printf("\nMonitorul %d de la %s are diag %.2f.", m.cod, m.prod, m.diag);
//		ultim = inserare_list_circ(ultim, m);
//		fgets(buffer, sizeof(buffer), f); 
//	}
// 
//	printf("\nLista de monitoare: ");
//	trav_circ(ultim->next,ultim->next);
//	printf("\nMonitorul %d de la %s are diag %.2f.", ultim->info.cod, ultim->info.prod, ultim->info.diag); 
//
//	fclose(f); 
//}