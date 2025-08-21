//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<malloc.h>
//#include<string.h>
//
//#define NUME_F "Proiectele.txt"
//#define CAPACITATE 30
//
//struct Proiect {
//	unsigned int codP;
//	char* titlu;
//	char* beneficiar;
//	long buget;
//};
//
//typedef struct Proiect Proiect;
//
//Proiect* realocare_vect(int* dim,Proiect* heap,int elemente_noi)
//{
//	int nrChei = *dim;
//	*dim += elemente_noi;
//	Proiect* new_heap = malloc(sizeof(Proiect) * (*dim));
//	for (unsigned char i = 0;i < nrChei;i++)
//	{
//		new_heap[i] = heap[i];
//	}
//	free(heap);
//	return new_heap; 
//}
//
//int* realocare_v(int* dim, int* heap, int elemente_noi)
//{
//	int nrChei = *dim;
//	*dim += elemente_noi;
//	int* new_heap = malloc(sizeof(int) * (*dim));
//	for (unsigned char i = 0;i < nrChei;i++)
//	{
//		new_heap[i] = heap[i];
//	}
//	free(heap);
//	return new_heap;
//}
//
//void inserare_heap(Proiect* heap,int* size,Proiect cheie)
//{
//	*size += 1;
//	int offset_cheie = *size - 1;
//	heap[offset_cheie] = cheie;
//	int offset_parinte = (offset_cheie - 1) / 2;
//	while (heap[offset_cheie].codP > heap[offset_parinte].codP)
//	{
//		Proiect aux = heap[offset_cheie];
//		heap[offset_cheie] = heap[offset_parinte];
//		heap[offset_parinte] = aux;
//		offset_cheie = offset_parinte;
//		offset_parinte = (offset_cheie - 1) / 2;
//	}
//}
//
//void inserare(Proiect* heap,int* size,Proiect cheie)
//{
//	*size += 1;
//	int offset = *size - 1;
//	heap[offset] = cheie;
//	int off_par = (offset - 1) / 2;
//	while (heap[off_par].codP<heap[offset].codP)
//	{
//		Proiect aux = heap[off_par];
//		heap[off_par] = heap[offset];
//		heap[offset] = aux;
//		offset = off_par;
//		off_par = (offset - 1) / 2;
//	}
//}
//
//Proiect stergere_cheie_heap(Proiect* heap, int* size)
//{
//	Proiect cheie;
//	int offs_ch = 0;
//	int max = 0;
//	Proiect lastEl = heap[*size - 1];
//	cheie = heap[0];
//	heap[0] = lastEl;
//
//	*size -= 1;
//
//	int left = 2 * offs_ch + 1;
//	int right = 2 * offs_ch + 2;
//
//	if ((left < *size) && (right < *size))
//	{
//		if (heap[left].codP > heap[right].codP)
//		{
//			max = left;
//		}
//		else
//		{
//			max = right;
//		}
//	}
//	else
//	{
//		if (left < *size)
//		{
//			max = left;
//		}
//	}
//
//	while ((*size) > 0 && (heap[max].codP > lastEl.codP))
//	{
//		Proiect aux = heap[offs_ch];
//		heap[offs_ch] = heap[max];
//		heap[max] = aux;
//
//		offs_ch = max;
//
//		left = 2 * offs_ch + 1;
//		right = 2 * offs_ch + 2;
//		if ((left < *size) && (right < *size))
//		{
//			if (heap[left].codP > heap[right].codP)
//			{
//				max = left;
//			}
//			else
//			{
//				max = right;
//			}
//		}
//		else
//		{
//			if (left < *size)
//			{
//				max = left;
//			}
//		}
//	}
//	return cheie;
//}
//
//Proiect stergere(Proiect* heap, int* size)
//{
//	Proiect cheie;
//	int offset = 0;
//	Proiect last = heap[*size - 1];
//	cheie = heap[0];
//	heap[0] = last;
//	int max = 0;
//
//	*size -= 1;
//	int left = offset * 2 + 1;
//	int right = offset * 2 + 2;
//	if ((left < *size) && (right < *size))
//	{
//		if (heap[left].codP > heap[right].codP)
//		{
//			max = left;
//		}
//		else
//		{
//			max = right;
//		}
//	}
//	else
//	{
//		if (left < *size)
//		{
//			max = left;
//		}
//	}
//	while (*size > 0 && heap[max].codP > last.codP)
//	{
//		Proiect aux = heap[offset];
//		heap[offset] = heap[max];
//		heap[max] = aux;
//
//		offset = max;
//		left = offset * 2 + 1;
//		right = offset * 2 + 2;
//		if ((left < *size) && (right < *size))
//		{
//			if (heap[left].codP > heap[right].codP)
//			{
//				max = left;
//			}
//			else
//			{
//				max = right;
//			}
//		}
//		else
//		{
//			if (left < *size)
//			{
//				max = left;
//			}
//		}
//	}
//	return cheie; 
//}
//
////void filtrare(Proiect* heap,int size,int i)
////{
////	int offs_ch = i;
////	int max = 0;
////	Proiect lastEl = heap[offs_ch];
////	unsigned char var = 1;
////
////	while (var == 1)
////	{
////		int left = 2 * offs_ch + 1;
////		int right = 2 * offs_ch + 2;
////		if (left >= size) {
////			var = 0;
////		}
////		else
////		{
////			if (right < size && (heap[right].codP > heap[left].codP))
////			{
////				max = right;
////			}
////			else max = left;
////			if (heap[max].codP > lastEl.codP) {
////				heap[offs_ch] = heap[max];
////				offs_ch = max;
////			}
////			else {
////				var = 0;
////			}
////		}
////	}
////	heap[offs_ch] = lastEl;
////}
//
//void filtrare(Proiect* heap, int dim,int poz) {
//	int fiuStanga = 2 * poz + 1;;
//	int fiuDreapta = 2 * poz + 2;
//	int max = poz;
//	if (fiuStanga < dim && heap[max].codP < heap[fiuStanga].codP) 
//		max = fiuStanga;
//	if (fiuDreapta < dim && heap[max].codP < heap[fiuDreapta].codP) 
//		max = fiuDreapta;
//	if (max != poz) {
//		Proiect aux = heap[poz];
//		heap[poz] = heap[max];
//		heap[max] = aux;
//		if (max < (dim - 1) / 2) filtrare(heap, dim,max); 
//	}
//}
//
//void filtrare_min(Proiect* heap, int dim, int poz) {
//	int fiuStanga = 2 * poz + 1;;
//	int fiuDreapta = 2 * poz + 2;
//	int min = poz;
//	if (fiuStanga < dim && heap[min].codP > heap[fiuStanga].codP)
//		min = fiuStanga;
//	if (fiuDreapta < dim && heap[min].codP > heap[fiuDreapta].codP)
//		min = fiuDreapta;
//	if (min != poz) {
//		Proiect aux = heap[poz];
//		heap[poz] = heap[min];
//		heap[min] = aux;
//		if (min < (dim - 1) / 2) filtrare(heap, dim, min);
//	}
//}
//
//int* agregare(int cheie,int* h1,unsigned char size_h1,int* h2,unsigned char size_h2,
//	int* h_agreg,unsigned char* size,unsigned char* capacitate )
//{
//	h_agreg = malloc(*capacitate * sizeof(int));
//	unsigned char i = 0;
//	unsigned char j = 0;
//	unsigned char k = 0;
//
//	h_agreg[k++] = cheie;
//	*size += 1;
//	if (size_h1 < size_h2)
//	{
//		int* paux = h1;
//		h1 = h2;
//		h2 = paux;
//
//		unsigned char daux = size_h1;
//		size_h1 = size_h2;
//		size_h2 = daux;
//	}
//
//	unsigned char gata = 1;
//	unsigned char nr_h = 1;
//	unsigned char l = 0;
//
//	while (gata)
//	{
//		l = i;
//		for (;i < size_h1 && i < nr_h + l;i++)
//		{
//			h_agreg[k++] = h1[i];
//			*size += 1;
//			if (*size == *capacitate)
//			{
//				h_agreg = realocare_v(capacitate, h_agreg, CAPACITATE);
//			}
//		}
//		for (;j < size_h2 && j < nr_h + l;j++)
//		{
//			h_agreg[k++] = h2[j]; 
//			*size += 1;
//			if (*size == *capacitate)
//			{
//				h_agreg = realocare_v(capacitate, h_agreg, CAPACITATE); 
//			}
//		}
//		if (i >= size_h1 && j >= size_h2)
//			gata = 0;
//		nr_h = nr_h * 2;
//	}
//	return h_agreg;
//}
//
//
//int main()
//{
//	Proiect p;
//	FILE* f = NULL;
//	Proiect* heap; 
//	Proiect* heap2;
//	heap = malloc(CAPACITATE * sizeof(Proiect));
//	heap2 = malloc(CAPACITATE * sizeof(Proiect));
//	int dim_stocare = CAPACITATE;
//	int nrChei = 0; 
//	char buffer[256];
//	f = fopen(NUME_F, "r");
//	unsigned char j = 0;
//	fgets(buffer, sizeof(buffer), f);
//	while (!feof(f))
//	{  
//		if (nrChei == dim_stocare) 
//		{
//			heap = realocare_vect(&dim_stocare, heap, CAPACITATE);
//		}
//		strtok(buffer, "\n");
//		sscanf(buffer, "%u", &p.codP);
//
//		fgets(buffer, sizeof(buffer), f);
//		strtok(buffer, "\n");
//		p.titlu = malloc(strlen(buffer) + 1);
//		strcpy(p.titlu, buffer);
//
//
//		fgets(buffer, sizeof(buffer), f);
//		strtok(buffer, "\n");
//		p.beneficiar = malloc(strlen(buffer) + 1);
//		strcpy(p.beneficiar, buffer);
//
//
//		fgets(buffer, sizeof(buffer), f);
//		strtok(buffer, "\n");
//		sscanf(buffer, "%ld", &p.buget);
//
//		printf("Proiectul %u => %ld .\n", p.codP, p.buget);
//
//		inserare_heap(heap, &nrChei, p);
//		heap2[j++] = p;
//	
//		fgets(buffer, sizeof(buffer), f);
//	}
//	fclose(f);
//
//	int heap1[] = { 12,10,9,4,7,8,11 };
//	int heapp2[] = { 21,2,3 };
//	int* heap_agregat = NULL;
//	unsigned char nrKey = 0;
//	unsigned char capac_heap = CAPACITATE;
//
//	heap_agregat = agregare(202, heap1, sizeof(heap1) / sizeof(int), heapp2, sizeof(heapp2) / sizeof(int),
//		heap_agregat, &nrKey, &capac_heap);
//	printf("Structura heap agregata:\n");
//	for (unsigned char i = 0;i < nrKey;i++)
//	{
//		printf("Cheia => %d.\n", heap_agregat[i]);
//	}
//
//	printf("Structura heap dupa inserare : \n");
//	for (int i = 0;i < nrChei;i++)
//	{
//		printf("Proiectul cu cheie %u.\n", heap[i].codP);
//	}
//
//	printf("Structura heap2 inainte de filtrare:\n");
//	for (unsigned char j = 0;j < nrChei;j++)
//	{
//		printf("Proiectul %u.\n", heap2[j].codP);
//	}
//
//	for (int j = (nrChei-1)/2;j >= 0 ;j--)
//	{
//		filtrare(heap2, nrChei, j);
//	}
//	printf("Structura heap2 dupa filtrare:\n");
//	for (unsigned char j = 0;j < nrChei;j++) 
//	{
//		printf("Proiectul %u.\n", heap2[j].codP); 
//	}
//	
//	for (int i = (nrChei-1)/2;i >= 0 ;i--)
//	{
//		filtrare_min(heap2, nrChei, i); 
//	}
//	printf("Structura heap2 dupa filtrare_minim:\n");
//	for (unsigned char j = 0;j < nrChei;j++)
//	{
//		printf("Proiectul %u.\n", heap2[j].codP);
//	}
//
//	p = stergere_cheie_heap(heap, &nrChei);
//	printf("Structura HEAP dupa stergere radacina :\n");
//	for (unsigned int i = 0;i < nrChei;i++)
//	{
//		printf("Proiectul -> %u \n", heap[i].codP);
//	}
//
//	for (unsigned i = 0;i < nrChei;i++)
//	{
//		free(heap[i].titlu); 
//		free(heap[i].beneficiar);
//	}
//	free(heap2);
//	free(heap);
//
//	return 0;
//}