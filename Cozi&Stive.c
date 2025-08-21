//#define _CRT_SECURE_NO_WARNINGS
//
//#include<stdio.h>
//#include<stdlib.h>
//#include<string.h>
//
//struct Comanda
//{
//	int cod;
//	char* nume_cl;
//	int nr_prod;
//	float suma;
//};
//
//typedef struct Comanda Comanda;
//
//struct NodC
//{
//	struct Comanda info;
//	struct NodC* next;
//};
//
//typedef struct NodC NodC;
//
//struct Coada
//{
//	struct NodC* prim, *ultim;
//};
//
//typedef struct Coada Coada;
//
//struct NodS
//{
//	struct Comanda info;
//	struct NodS* next;
//};
//
//typedef struct NodS NodS;
//
//Coada put(Coada cd,Comanda c) 
//{
//	NodC* nou = malloc(sizeof(NodC));
//	nou->info = c;
//	nou->next = NULL;
//	if (cd.prim == NULL)
//	{
//		cd.prim = cd.ultim = nou; 
//	}
//	else
//	{
//		cd.ultim->next = nou;
//		cd.ultim = nou;
//	}
//	return cd; 
//}
//
//void traversare(NodC* prim)
//{
//	if (prim != NULL)
//	{
//		printf("Comanda %d a lui %s in valoare de %.2f.\n", prim->info.cod, prim->info.nume_cl, prim->info.suma);
//		traversare(prim->next);
//	}
//}
//
//Comanda* get(Coada* cd)
//{
//	Comanda* c = malloc(sizeof(Comanda));
//	if (cd->prim == NULL)
//	{
//		return NULL;
//	}
//	else
//	{
//		c->cod = cd->prim->info.cod;
//		c->nume_cl = malloc(strlen(cd->prim->info.nume_cl) + 1);
//		strcpy(c->nume_cl, cd->prim->info.nume_cl);
//		c->nr_prod = cd->prim->info.nr_prod;
//		c->suma = cd->prim->info.suma;
//		NodC* temp = cd->prim;
//		cd->prim = temp->next;
//		if (cd->prim == NULL)
//		{
//			cd->ultim = NULL;
//		}
//		free(temp->info.nume_cl);
//		free(temp);
//	}
//	return c;
//}
//
//NodS* push(NodS* vf,Comanda c)
//{
//	NodS* nouVf = malloc(sizeof(NodS));
//	nouVf->info.nume_cl = malloc(strlen(c.nume_cl) + 1);
//	strcpy(nouVf->info.nume_cl, c.nume_cl);
//	nouVf->info.cod = c.cod;
//	nouVf->info.nr_prod = c.nr_prod;
//	nouVf->info.suma = c.suma;
//	nouVf->next = NULL;
//	if (vf == NULL)
//	{
//		return nouVf;
//	}
//	else
//	{
//		nouVf->next = vf;
//		vf = nouVf;
//	}
//	return vf;
//}
//
//void parcurgere(NodS* vf)
//{
//	if (vf != NULL)
//	{
//		printf("Comanda %d a lui %s in valoare de %.2f.\n", vf->info.cod, vf->info.nume_cl, vf->info.suma);
//		traversare(vf->next);
//	}
//}
//
//NodS* pop(NodS* vf,Comanda* c)
//{
//	if (vf == NULL)
//	{
//		return vf;
//	}
//	else
//	{
//		NodS* temp = vf;
//		c->cod = temp->info.cod;
//		c->nr_prod = temp->info.nr_prod;
//		c->suma = temp->info.suma;
//		c->nume_cl = malloc(strlen(temp->info.nume_cl) + 1);
//		strcpy(c->nume_cl, temp->info.nume_cl);
//		vf = temp->next;
//		free(temp->info.nume_cl);
//		free(temp);
//	}
//	return vf;
//}
//
//int main()
//{
//	Coada coada;
//	coada.prim = NULL;
//	coada.ultim = NULL;
//	NodS* varf = NULL; 
//	FILE* f = NULL;
//	f = fopen("Comenzile.txt", "r");
//	char buffer[250];
//	Comanda c;
//
//	fgets(buffer, sizeof(buffer), f);
//	while (!feof(f))
//	{
//		strtok(buffer, "\n");
//		c.cod = (int)atoi(buffer);
//
//		fgets(buffer, sizeof(buffer), f);
//		strtok(buffer, "\n");
//		c.nume_cl = malloc(strlen(buffer) + 1);
//		strcpy(c.nume_cl, buffer);
//
//		fgets(buffer, sizeof(buffer), f);
//		strtok(buffer, "\n");
//		c.nr_prod = (int)atoi(buffer);
//
//		fgets(buffer, sizeof(buffer), f);
//		strtok(buffer, "\n");
//		c.suma = (float)atof(buffer);
//
//		//printf("Comanda %d lui %s in valoare de %.2f.\n", c.cod, c.nume_cl, c.suma);
//		coada = put(coada, c);
//		varf = push(varf, c);
//		fgets(buffer, sizeof(buffer), f);
//	}
//
//	printf("Comenzile din coada sunt: \n");
//	traversare(coada.prim);
//
//	printf("Comenzi incarcate in stiva :\n");
//	parcurgere(varf);
//
//	printf("\nComenzi inainte de stergerea primei: \n");
//	traversare(coada.prim);
//
//	Comanda* pc = get(&coada);
//	printf("\nDupa stergere: \n");
//	traversare(coada.prim);
//	printf("\nDatele din comanda extrasa si stearsa : %s,%d,%.2f.\n", pc->nume_cl, pc->cod, pc->suma);
//
//	printf("Comenzi din stiva inainte de extragerea primei:\n");
//	parcurgere(varf);
//
//	varf = pop(varf, pc);
//	printf("\nComenzi dupa extragere: \n");
//	parcurgere(varf);
//	printf("\nDate despre element extras: %s - %.2f.", pc->nume_cl, pc->suma);
//
//	fclose(f);
//}