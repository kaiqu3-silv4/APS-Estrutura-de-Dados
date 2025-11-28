#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <float.h>
#define TAM 10000

void preenche(int *vetor)
{ 
int i;
  for(i = 0; i < TAM; i++ ) 
  {  
     vetor[i]=rand()%100000000;
  }
}

void mostra(int *vetor)
{
int i;
  for( i = 0; i < TAM; i++ )
  {   printf("%d\t",vetor[i]); 
  }  
}

void selecao (int *vetor)
{
int i,j,min,aux;
int n=TAM;
for( i = 0; i < n-1; i++ )
             {
    	min = i;
             for( j = i + 1; j < n; j++ ) 
    	     {
      	     if ( vetor[j] < vetor[min] )
      	        {
         	          min = j;
                          }
    	     }
              aux=vetor[i];
              vetor[i]=vetor[min];                           
              vetor[min]=aux;                               
              }  	   
}

insercao (int *vetor)
{
int i,j,chave;
int n=TAM;
for(i = 1; i < n; i++)
	{
	chave=vetor[i];
	j = i-1;
	while ((j>=0)&&(vetor[j]>chave))
                      {	
                             vetor[j+1]=vetor[j];
		j =j-1;
	        }
	vetor[j+1]=chave;                 
	} 
}

void bolha(int *vetor)
	{
	int i,j,aux,troca=0;
	for( i = 0; i < TAM; i++ )
	  {
	    for( j = i + 1; j < TAM; j++ ) 
	    {
	      if ( vetor[i] > vetor[j] )
	      {
	         aux = vetor[i];
	         vetor[i] = vetor[j];
	         vetor[j] = aux;
	       }
	    }
	} 
} 
                                                     

main()
{
int vetor[TAM];
float inicio, fim, tempo, bmd = 0, smd = 0, imd = 0;
int key = 1, opt, bcount = 0, scount = 0, icount = 0, verify = 0;
while (key == 1)
{
	verify = 0;
	system("cls");
	printf("\n\n-----------Menu-----------\n1 - Executar Ordenacao por BubbleSort\n2 - Executar Ordenacao por SelectionSort\n3 - Executar Ordenacao por Insertion Sort\n4 - Mostrar Medias\n5 - Sair\n\nDigite um numero: ");
	scanf("%d",&opt); 
	preenche(vetor);
	if (opt == 1){
		inicio = GetTickCount();	
		bolha(vetor);
		fim=GetTickCount();
		bcount++;
		verify = 1;
		tempo = (fim - inicio)/1000;
		if (bcount>1){
			bmd = (bmd+tempo)/2;
		}
		else{
			bmd = bmd+tempo;
			}
	}
	
	else
		if (opt == 2){
			inicio = GetTickCount();	
			selecao(vetor);
			fim=GetTickCount();
			scount++;
			verify = 1;
			tempo = (fim - inicio)/1000;
			if (scount>1){
				smd = (smd+tempo)/2;
			}
			else{
				smd = smd+tempo;
			}
		}
	else
		if (opt == 3){
			inicio = GetTickCount();	
			insercao(vetor);
			fim=GetTickCount();
			icount++;
			verify = 1;
			tempo = (fim - inicio)/1000;
			if (icount>1){
				imd = (imd+tempo)/2;
			}
			else{
				imd = imd+tempo;
			}
		}
	else
		if(opt == 4){
		printf("\nTempo Medio de Ordenacao do Metodo BubbleSort: %.3f segundos\nTempo Medio de Ordenacao do Metodo SelectionSort: %.3f segundos\nTempo Medio de Ordenacao do Metodo InsertionSort: %.3f segundos\n",bmd,smd,imd);
		printf("\n--------------------------\n\n");
		system("pause");
		}
	else
		if(opt == 5){
		abort();
		}
	if (verify == 1){
		printf("\nTempo de ordenacao : %.3f segundos\n",tempo);
		printf("\n--------------------------\n\n");
		mostra(vetor);
		printf("\n\n");
		system("pause");
		}
	}		
}

