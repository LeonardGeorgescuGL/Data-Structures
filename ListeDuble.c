//#define _CRT_SECURE_NO_WARNINGS
//
//#include<stdio.h>
//#include<stdlib.h>
//#include<string.h>
//
//struct Reteta
//{
//	unsigned int nr_med;
//	char** denumiri;
//	unsigned char* cant;
//	float* preturi;
//	unsigned char* procent_c;
//	char* medic;
//};
//
//typedef struct Reteta Reteta;
//
//struct NodD
//{
//	struct Reteta info;
//	struct NodD* prev;
//	struct NodD* next;
//};
//
//typedef struct NodD NodD;
//
//struct ListaDubla
//{
//	struct NodD* prim;
//	struct NodD* ultim; 
//};
//
//typedef struct ListaDubla ListaDubla;
//
//ListaDubla inserare_sfarsit(ListaDubla ld,Reteta r)
//{
//	NodD* nou = malloc(sizeof(NodD));
//	nou->info = r;
//	nou->prev = ld.ultim; 
//	nou->next = NULL;
//	if (ld.ultim == NULL)
//	{
//		ld.prim = nou;
//	}
//	else
//	{
//		ld.ultim->next = nou;
//	}
//	ld.ultim = nou;
//	return ld;
//}
//
//ListaDubla inserare_incep(ListaDubla ld, Reteta r)
//{
//	NodD* nou = malloc(sizeof(NodD));
//	nou->info = r;
//	nou->next = ld.prim; 
//	nou->prev = NULL;
//	if (ld.prim == NULL)
//	{
//		ld.ultim = nou;
//	}
//	else
//	{
//		ld.prim->prev = nou;
//	}
//	ld.prim = nou; 
//	return ld;
//}
//
//NodD* stergere_nod(ListaDubla ld,unsigned char k)
//{
//	if (ld.prim == NULL || k < 0) return NULL;
//	NodD* temp = ld.prim;
//	unsigned char i = 0;
//	while (temp != NULL && i  < k-1)
//	{
//		temp = temp->next;
//		i++;
//	}
//	if (temp == NULL) return NULL;
//	NodD* sters = temp;
//	if (temp->prev == NULL)
//	{
//		ld.prim = temp->next;
//	}
//	else
//	{
//		temp->prev->next = temp->next;
//	}
//	if (temp->next == NULL)
//	{
//		ld.ultim = temp->prev;
//	} else{
//		temp->next->prev = temp->prev; 
//	}
//	/*for (unsigned char i = 0;i < temp->info.nr_med;i++)
//	{
//		free(temp->info.denumiri[i]);
//	}*/
//	/*free(temp->info.denumiri);
//	free(temp->info.cant);
//	free(temp->info.preturi);
//	free(temp->info.procent_c);
//	free(temp->info.medic);
//	free(temp);*///necesita depp-copy la copiere in sters;
//	return sters;
//}
//
//
//void traversare_ld_p_u(NodD* prim)
//{
//	if (prim != NULL)
//	{	
//		printf("\nReteta cu %d medicamente:",  prim->info.nr_med);
//		for (unsigned char i = 0;i < prim->info.nr_med;i++)
//		{
//			printf("\nDenumirea %s cu cantitatea %hhu ,pret %.2f, procent %hhu emise de %s.", prim->info.denumiri[i], prim->info.cant[i], prim->info.preturi[i], prim->info.procent_c[i], prim->info.medic);
//		}
//		traversare_ld_p_u(prim->next);
//	}
//}
//
//void traversare_ld_u_p(NodD* ultim)
//{
//	if (ultim != NULL)
//	{
//		printf("\nReteta cu %d medicamente:", ultim->info.nr_med);
//		for (unsigned char i = 0;i < ultim->info.nr_med;i++)
//		{
//			printf("\nDenumirea %s cu cantitatea %hhu ,pret %.2f, procent %hhu emise de %s.", ultim->info.denumiri[i], ultim->info.cant[i], ultim->info.preturi[i], ultim->info.procent_c[i], ultim->info.medic);
//		}
//		traversare_ld_u_p(ultim->prev); 
//	}
//}
//
//float incasari_med(ListaDubla ld, char* denumire)
//{
//	float valoare = 0;
//	if (ld.prim != NULL)
//	{
//		NodD* temp = ld.prim;
//		while (temp != NULL)
//		{
//			for (unsigned char i = 0;i < temp->info.nr_med;i++)
//			{
//				if (strcmp(temp->info.denumiri[i], denumire) == 0)
//				{
//					valoare += temp->info.cant[i] * temp->info.preturi[i] * (1 - (((unsigned short int)atoi(temp->info.procent_c)) / 100));
//				}
//			}
//			temp = temp->next;
//		}
//	}
//	return valoare;
//}
//
//void CreareVector(Reteta* vr, ListaDubla ld,unsigned char* elemente)
//{
//		*elemente = 0;
//		NodD* t = ld.prim;
//		while (t != NULL)
//		{
//			(*elemente)++;
//			t = t->next;
//		}
//		if (*elemente > 0) {
//			for (unsigned char i = 0;i < (*elemente);i++)
//			{
//				vr[i].nr_med = ld.prim->info.nr_med;
//				vr[i].denumiri = malloc(sizeof(char*) * vr[i].nr_med);
//				vr[i].cant = malloc(sizeof(unsigned char) * vr[i].nr_med);
//				vr[i].preturi = malloc(sizeof(float) * vr[i].nr_med);
//				vr[i].procent_c = malloc(sizeof(unsigned char) * vr[i].nr_med);
//				for (unsigned char a = 0;a < vr[i].nr_med;a++)
//				{
//					vr[i].denumiri[a] = malloc(strlen(ld.prim->info.denumiri[a]) + 1);
//					strcpy(vr[i].denumiri[a], ld.prim->info.denumiri[a]);
//					vr[i].cant[a] = ld.prim->info.cant[a];
//					vr[i].preturi[a] = ld.prim->info.preturi[a];
//					vr[i].procent_c[a] = ld.prim->info.procent_c[a];
//				}
//				vr[i].medic = malloc(strlen(ld.prim->info.medic) + 1);
//				strcpy(vr[i].medic, ld.prim->info.medic);
//				ld.prim = ld.prim->next;
//			}
//		}
//}
//
//int main()
//{
//	ListaDubla ld;
//	ld.prim = NULL; 
//	ld.ultim = NULL;  
//	FILE* f = NULL;
//	f = fopen("Retete.txt", "r");
//	Reteta r;
//	char buffer[256];
//	char* token;
//	fgets(buffer, sizeof(buffer), f);
//	while (!feof(f))
//	{
//		strtok(buffer, "\n");
//		r.nr_med = (unsigned int)atoi(buffer);
//
//		fgets(buffer, sizeof(buffer), f); 
//		r.denumiri = malloc(sizeof(char*) * r.nr_med); 
//		token = strtok(buffer, "\n,");
//		for (unsigned char i = 0;i < r.nr_med;i++)
//		{
//			r.denumiri[i] = malloc(strlen(token) + 1); 
//			strcpy(r.denumiri[i], token);
//			token = strtok(NULL, "\n,");  
//		}
//
//		fgets(buffer, sizeof(buffer), f);
//		r.cant = malloc(r.nr_med * sizeof(unsigned char)); 
//		token = strtok(buffer, "\n,");
//		for (unsigned char i = 0;i < r.nr_med;i++)
//		{
//			sscanf(token, "%hhu", &r.cant[i]); 
//			token = strtok(NULL, "\n,");
//		}
//
//		fgets(buffer, sizeof(buffer), f);
//		r.preturi = malloc(sizeof(float) * r.nr_med);
//		token = strtok(buffer, "\n,");
//		for (unsigned char i = 0;i < r.nr_med;i++)
//		{
//			r.preturi[i] = (float)atof(token);
//			token = strtok(NULL, "\n,"); 
//		}
//
//		fgets(buffer, sizeof(buffer), f);
//		r.procent_c = malloc(sizeof(unsigned char) * r.nr_med);
//		token = strtok(buffer, "\n,");
//		for (unsigned char i = 0;i < r.nr_med;i++)
//		{
//			sscanf(token, "%hhu", &r.procent_c[i]);
//			token = strtok(NULL, "\n,"); 
//		}
//
//		fgets(buffer, sizeof(buffer), f);
//		strtok(buffer, "\n");
//		r.medic = malloc(strlen(buffer) + 1);
//		strcpy(r.medic, buffer);
//
//		fgets(buffer, sizeof(buffer), f); 
//
//		/*printf("\nReteta cu %d medicamente:", r.nr_med);
//		for (unsigned char i = 0;i < r.nr_med;i++)
//		{
//			printf("\nDenumirea %s cu cantitatea %hhu ,pret %.2f, procent %hhu emise de %s.", r.denumiri[i], r.cant[i], r.preturi[i], r.procent_c[i], r.medic);
//		}*/
//		ld = inserare_incep(ld, r);
//	}
//
//	printf("\nLista dubla contine nodurile,de la primul pana la ultimul: ");
//	traversare_ld_p_u(ld.prim);
//
//	printf("\nLista dubla contine nodurile,de la ultimul pana la primul: ");
//	traversare_ld_u_p(ld.ultim); 
//
//	float value = incasari_med(ld, "Strepsils");
//	if (value != 0)
//	{
//		printf("\nMedicamentul a avut incasari de %.2f RON.", value);
//	}
//	else
//	{
//		printf("\nMedicamentul nu exista in lista sau nu s-a vandut!");
//	}
//
//	printf("\n\n\nLista dubla contine nodurile,de la primul pana la ultimul: "); 
//	traversare_ld_p_u(ld.prim); 
//	NodD* d = stergere_nod(ld, 2);
//	printf("\n\n\nLista Dubla dupa stergerea nodului 2: ");
//	traversare_ld_p_u(ld.prim);  
//
//	unsigned char el = 0;
//	NodD* t = ld.prim; 
//	while (t != NULL) 
//	{
//		el++; 
//		t = t->next; 
//	}
//	Reteta* vr = malloc(sizeof(Reteta)*el);
//	CreareVector(vr, ld,&el); 
//
//	if (el > 0)
//	{
//		printf("\nElementele vectorului de retete sunt:");
//		for (unsigned char i = 0;i < el;i++)
//		{
//			printf("\nReteta are %d medicamente emisa de %s : ",vr[i].nr_med,vr[i].medic);
//			for (unsigned char j = 0;j < vr[i].nr_med;j++)
//			{
//				printf("\n-> Denumirea : %s, cantitatea : %hhu, pretul : %.2f, procentul : %hhu .", vr[i].denumiri[j], vr[i].cant[j], vr[i].preturi[j], vr[i].procent_c[j]);	
//			}
//		}
//	}
//	else
//	{
//		printf("Nu exista retete!");
//	}
//
//	for (unsigned char i = 0;i < el;i++)
//	{
//		for (unsigned char j = 0;j < vr[i].nr_med;j++)
//		{
//			free(vr[i].denumiri[j]);
//		}
//		free(vr[i].denumiri);
//		free(vr[i].cant);
//		free(vr[i].preturi);
//		free(vr[i].procent_c);
//		free(vr[i].medic);
//	}
//	free(vr);
//
//	fclose(f);
//}