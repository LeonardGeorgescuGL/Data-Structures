//#define _CRT_SECURE_NO_WARNINGS
//
//#include<stdio.h>
//#include<stdlib.h>
//#include<string.h>
//
//#define DIM_TABELA_HASH 70
//
//struct Serviciu
//{
//	unsigned int id;
//	char* tip;
//	char* nume_client;
//	float suma;
//	unsigned int timp_min;
//};
//
//typedef struct Serviciu Serviciu;
//
//struct Nod
//{
//	struct Serviciu info;
//	struct Nod* next;
//};
//
//typedef struct Nod Nod;
//
//Nod* inserare_sfarsit(Nod* lista,Serviciu s)
//{
//	Nod* nou = malloc(sizeof(Nod));
//	nou->info = s;
//	nou->next = NULL;
//	if (lista == NULL)
//	{
//		return nou;
//	}
//	else
//	{
//		Nod* temp = lista;
//		while (temp->next != NULL)
//		{
//			temp = temp->next;
//		}
//		temp->next = nou;
//	}
//	return lista;
//}
//
//unsigned char f_hash(char* cheie,unsigned char dim_tab)
//{
//	unsigned int suma = 0;
//	for (unsigned char i = 0;i < strlen(cheie);i++)
//	{
//		suma += (31 ^ i) * cheie[i];
//	}
//	return (suma % dim_tab);
//}
//
//unsigned char inserare_HT(Nod** tabela,unsigned char dim_tab,Serviciu s)
//{
//	unsigned char offset_t = f_hash(s.nume_client, dim_tab);
//	tabela[offset_t] = inserare_sfarsit(tabela[offset_t], s);
//	return offset_t;
//}
//
//unsigned char nr_servicii(Nod** tab,unsigned char dim,char* nume)
//{
//	unsigned char offset = f_hash(nume, dim);
//
//	Nod* temp = tab[offset];
//
//	unsigned char nr_s = 0;
//	while (temp != NULL)
//	{
//		nr_s++;
//		temp = temp->next;
//	}
//
//	return nr_s;
//}
//
//Nod** stergere_hash(Nod** tab, unsigned char dim, Serviciu s)
//{
//	unsigned char offs = f_hash(s.nume_client, dim);
//	if (tab[offs] != NULL)
//	{
//		Nod* temp = tab[offs];
//		Nod* prev = NULL;
//		while (temp->next != NULL)
//		{
//			prev = temp;
//			temp = temp->next;
//		}
//		if (prev != NULL)
//		{
//			prev->next = NULL;
//		}
//		else
//		{
//			tab[offs] = NULL;
//		}
//		free(temp->info.nume_client);
//		free(temp->info.tip);
//		free(temp);
//	}
//	return tab;
//}
//
//void traversare_nod(Nod* p)
//{
//	if (p != NULL)
//	{
//		printf("\nServiciul %d de tip %s pentru %s dureaza %d.", p->info.id, p->info.tip, p->info.nume_client, p->info.timp_min);
//		traversare_nod(p->next);
//	}
//}
//
//void creare_vector(Serviciu* vs,Nod** tab,unsigned char dim,unsigned char nr_el)
//{
//	unsigned char k = 0;
//	for (unsigned char i = 0;i < dim;i++)
//	{
//		Nod* t = tab[i];
//		while (t != NULL)
//		{
//			vs[k].id = t->info.id;
//			vs[k].tip = malloc(strlen(t->info.tip) + 1);
//			strcpy(vs[k].tip, t->info.tip);
//			vs[k].nume_client = malloc(strlen(t->info.nume_client) + 1);
//			strcpy(vs[k].nume_client, t->info.nume_client);
//			vs[k].suma = t->info.suma;
//			vs[k].timp_min = t->info.timp_min;
//			k++;
//			t = t->next;
//		}
//	}
//}
//
//int main()
//{
//	Nod** HT = malloc(sizeof(Nod*) * DIM_TABELA_HASH);
//	for (unsigned char i = 0;i < DIM_TABELA_HASH;i++)
//	{
//		HT[i] = NULL;
//	}
//	FILE* f = NULL;
//	f = fopen("Comenzi.txt", "r");
//	Serviciu s;
//	char buffer[256];
//	fgets(buffer, sizeof(buffer), f);
//	while (!feof(f))
//	{
//		strtok(buffer, "\n");
//		s.id = (unsigned int)atoi(buffer);
//
//		fgets(buffer, sizeof(buffer), f);
//		strtok(buffer, "\n");
//		s.tip = malloc(strlen(buffer) + 1);
//		strcpy(s.tip, buffer);
//
//		fgets(buffer, sizeof(buffer), f);
//		strtok(buffer, "\n");
//		s.nume_client = malloc(strlen(buffer) + 1);
//		strcpy(s.nume_client, buffer);
//
//		fgets(buffer, sizeof(buffer), f);
//		strtok(buffer, "\n");
//		s.suma = (float)atof(buffer);
//		
//		fgets(buffer, sizeof(buffer), f);
//		strtok(buffer, "\n");
//		s.timp_min = (unsigned int)atoi(buffer);
//
//		unsigned char ofs = inserare_HT(HT, DIM_TABELA_HASH, s);
//		//printf("Serviciul %d : %s pentru clientul : %s in valoare %.2f,dureaza %d.\n", s.id, s.tip, s.nume_client, s.suma, s.timp_min);
//		printf("\nLista unde a avut loc inserarea serviciului %d -> %u.", s.id, ofs);
//		fgets(buffer, sizeof(buffer), f); 
//
//	}
//
//	unsigned char servicii = nr_servicii(HT, DIM_TABELA_HASH, "Joicu Viorel");
//	if (servicii > 0)
//	{
//		printf("\nClientul Joicu Viorel are %u servicii.", servicii);
//	}
//	else
//	{
//		printf("\nNu exista servicii ptr client!");
//	}
//
//	printf("\nServiciile inainte de stergere: ");
//	for (unsigned char i = 0;i < DIM_TABELA_HASH;i++)
//	{
//		traversare_nod(HT[i]);
//	}
//	HT = stergere_hash(HT, DIM_TABELA_HASH, s);
//	printf("\nServiciile dupa stergere: ");
//	for (unsigned char i = 0;i < DIM_TABELA_HASH;i++)
//	{
//		traversare_nod(HT[i]);
//	}
//
//	unsigned char nr = 0;
//	for (unsigned char i = 0;i < DIM_TABELA_HASH;i++)
//	{
//		Nod* t = HT[i];
//		while (t!= NULL)
//		{
//			nr++;
//			t = t->next;
//		}
//	}
//
//	Serviciu* vss = malloc(sizeof(Serviciu)*nr);
//
//	creare_vector(vss,HT,DIM_TABELA_HASH,nr); 
//	if (nr > 0)
//	{
//		for (unsigned char i = 0;i < nr;i++)
//		{
//			printf("\nServiciul %d : %s al domnului/doamnei %s in valoare de %.2f dureaza %d.", vss[i].id, vss[i].tip, vss[i].nume_client, vss[i].suma, vss[i].timp_min);
//		}
//	}
//	else
//	{
//		printf("Nu exista servicii in tabelaH!");
//	}
//
//	for (unsigned char i = 0;i < nr;i++)
//	{
//		free(vss[i].tip);
//		free(vss[i].nume_client);
//	}
//	free(vss);
//
//	fclose(f);
//}