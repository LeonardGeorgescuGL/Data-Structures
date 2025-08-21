//#define _CRT_SECURE_NO_WARNINGS
//
//#include<stdio.h>
//#include<stdlib.h>
//#include<string.h>
//
//struct Moneda
//{
//	char* tara_emit;
//	int valoare_nom;
//	float greutate;
//	int an_emitere;
//};
//
//typedef struct Moneda Moneda;
//
//struct Nod 
//{
//	struct Moneda info; 
//	struct Nod* next;
//};
//
//typedef struct Nod Nod;
//
//
//Nod* inserare_inceput(Nod* prim,Moneda mon)
//{
//	Nod* nou = malloc(sizeof(Nod));
//	nou->info = mon;
//	nou->next = NULL;
//	if (prim == NULL)
//	{
//		return nou; 
//	}
//	else
//	{
//		nou->next = prim;
//		return nou;
//	}
//}
//
//void traversare_ls(Nod* list)
//{
//	if (list != NULL)
//	{
//		printf("\nDate moneda: tara - %s,valoarea - %d,greutate - %f", list->info.tara_emit, list->info.valoare_nom, list->info.greutate);
//		traversare_ls(list->next);
//	}
//}
//
//Moneda greutate_max(Nod* lista)
//{
//	Moneda m;
//	m.tara_emit = NULL;
//	if (lista != NULL) { 
//		float max = lista->info.greutate;
//		Nod* temp = lista;
//		while (lista->next != NULL) 
//		{
//			if (max < lista->next->info.greutate) 
//			{
//				max = lista->next->info.greutate; 
//				temp = lista->next;
//			}
//			lista = lista->next; 
//		}
//		m.tara_emit = malloc(strlen(temp->info.tara_emit) + 1);
//		strcpy(m.tara_emit, temp->info.tara_emit); 
//		m.an_emitere = temp->info.an_emitere;
//		m.greutate = temp->info.greutate;
//		m.valoare_nom = temp->info.valoare_nom;
//	}
//	return m;
//}
//
//Nod* stergere_nod(Nod* list,float greutate)
//{
//	if (list != NULL)
//	{
//		Nod* prev = NULL;
//		Nod* temp = list;
//		while (temp != NULL)
//		{
//			Nod* tnext = temp->next;
//			if (temp->info.greutate == greutate) {
//				if (prev != NULL)
//				{
//					prev->next = tnext; 
//				}
//				else
//				{
//					list = tnext; 
//				}
//				free(temp->info.tara_emit);
//				free(temp);
//			}
//			prev = temp;
//			temp = tnext;
//		}
//	}
//	return list;
//}
//
//Nod* dezalocare_ls(Nod* prim)
//{
//	if (prim != NULL)
//	{
//		Nod* temp = prim;
//		while (temp != NULL) 
//		{
//			Nod* sters = temp;
//			temp = temp->next;
//			free(sters->info.tara_emit);  
//			free(sters); 
//		}
//		return NULL;
//	}
//	return prim; 
//}
//
//int main()
//{
//	Nod* prim = NULL; 
//	FILE* f = NULL;
//	f = fopen("Monede.txt", "r");
//	Moneda m;
//	char buffer[256];
//	fgets(buffer, sizeof(buffer), f);
//	while (!feof(f))
//	{
//		strtok(buffer, "\n"); 
//		m.tara_emit = malloc(strlen(buffer) + 1);
//		strcpy(m.tara_emit, buffer);
//
//		fgets(buffer, sizeof(buffer), f);
//		strtok(buffer, "\n");
//		m.valoare_nom = (int)atoi(buffer);
//
//		fgets(buffer, sizeof(buffer), f);
//		strtok(buffer, "\n");
//		m.greutate = (float)atof(buffer);
//
//		fgets(buffer, sizeof(buffer), f);
//		strtok(buffer, "\n");
//		m.an_emitere = (int)atoi(buffer);
//
//		//printf("\nDate despre moneda m : %s,%i.\n", m.tara_emit, m.valoare_nom);
//
//		prim = inserare_inceput(prim, m);
//
//		fgets(buffer, sizeof(buffer), f); 
//	}
//
//	printf("Lista simpla de monede: ");
//	traversare_ls(prim); 
//
//	m = greutate_max(prim);
//	if (m.tara_emit != NULL)
//	{
//		printf("\nMoneda cu greutatea maxima %.2f este din %s, cu valoarea: %d!", m.greutate, m.tara_emit, m.valoare_nom);
//	}
//	else
//	{
//		printf("Nu exista monede in lista!\n");
//	}
//
//	prim = stergere_nod(prim, 17.3f);
//	traversare_ls(prim);
//
//	prim = dezalocare_ls(prim);
//	printf("\n\nLista simpla dupa dezalocare:");
//	traversare_ls(prim);
//
//	fclose(f);
//}