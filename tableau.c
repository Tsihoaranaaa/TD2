/*FONCTIONS_UTILISEES
VARIABLES
  s EST_DU_TYPE NOMBRE
  N EST_DU_TYPE NOMBRE
  i EST_DU_TYPE NOMBRE
  T EST_DU_TYPE LISTE
  max EST_DU_TYPE NOMBRE
  r EST_DU_TYPE NOMBRE
  j EST_DU_TYPE NOMBRE
  TPOS EST_DU_TYPE LISTE
  TNEG EST_DU_TYPE LISTE
  inv EST_DU_TYPE NOMBRE
DEBUT_ALGORITHME
  j PREND_LA_VALEUR 0
  s PREND_LA_VALEUR 0
  AFFICHER "Entrez la valeur de N dimension du tableau"
  LIRE N
  SI (N>50) ALORS
    DEBUT_SI
    AFFICHER "Entrez une valeur inférieur à 50"
    FIN_SI
    SINON
      DEBUT_SINON
      POUR i ALLANT_DE 0 A N
        DEBUT_POUR
        AFFICHER "Entrez la valeur n° "
        AFFICHER i
        AFFICHER* " du tableau"
        LIRE T[i]
        s PREND_LA_VALEUR s+T[i]
        max PREND_LA_VALEUR T[i]
        FIN_POUR
      POUR i ALLANT_DE 0 A N
        DEBUT_POUR
        SI (T[i]>max) ALORS
          DEBUT_SI
          max PREND_LA_VALEUR T[i]
          FIN_SI
        FIN_POUR
      POUR i ALLANT_DE 0 A N
        DEBUT_POUR
        SI (max==T[i]) ALORS
          DEBUT_SI
          r PREND_LA_VALEUR i
          FIN_SI
        FIN_POUR
      AFFICHER "la somme de tous les élements du tableau est: "
      AFFICHER* s
      AFFICHER "le maximum de ses nombres est: "
      AFFICHER* max
      AFFICHER "le maximum se trouve au "
      AFFICHER r
      AFFICHER* "e rang"
      AFFICHER "Voici le tableau sans occurence de 0: "
      POUR i ALLANT_DE 0 A N
        DEBUT_POUR
        SI (T[i]!=0) ALORS
          DEBUT_SI
          AFFICHER T[i]
          AFFICHER " "
          FIN_SI
        FIN_POUR
      AFFICHER* " "
      AFFICHER "Voici le tableau TPOS: "
      POUR i ALLANT_DE 0 A N
        DEBUT_POUR
        SI (T[i]>0) ALORS
          DEBUT_SI
          TPOS[j] PREND_LA_VALEUR T[i]
          AFFICHER TPOS[j]
          AFFICHER " "
          j PREND_LA_VALEUR j+1
          FIN_SI
        FIN_POUR
      AFFICHER* " "
      AFFICHER "Voici le tableau TNEG: "
      POUR i ALLANT_DE 0 A N
        DEBUT_POUR
        SI (T[i]<0) ALORS
          DEBUT_SI
          TNEG[j] PREND_LA_VALEUR T[i]
          AFFICHER TNEG[j]
          AFFICHER " "
          j PREND_LA_VALEUR j+1
          FIN_SI
        FIN_POUR
      AFFICHER* " "
      AFFICHER "Voici le tableau mis à l'inverse: "
      inv PREND_LA_VALEUR N+1
      POUR i ALLANT_DE 0 A N
        DEBUT_POUR
        inv PREND_LA_VALEUR inv-1
        AFFICHER T[inv]
        AFFICHER " "
        FIN_POUR
      FIN_SINON
FIN_ALGORITHME*/
#include<stdio.h>
#include<math.h>
int main()
{
        
    int s,i,N,T[50],max,r,j,TPOS[50],TNEG[50],inver,V[50];
    j==0;
    s==0;
    printf("Entrez la valeur de N: ");
    scanf("%d",&N);
    for(i=0;i<N;i++)
{
    printf("Entrez la valeur numero %d du tableau T: ",i);
    scanf("%d",&T[i]);
    s=s+T[i];
    max=T[i];
}
    
    for(i=0;i<N;i++)
{
    if(T[i]>max)
    {
        max=T[i];
    }
}
    for(i=0;i<N;i++)
    {
        if(T[i]==max)
        {
            r=i;
        }
    }

    printf("Le maximum des nombres du tableau est: %d\n",max);
    printf("Le rang du maximum est %d\n",r);
    printf("Voici le tableau sans occurence de 0: ");
        for(i=0;i<N;i++)
        {
		for (j=0;j<=i;j++)
		{
          		if(T[i]!=0)
         		 {
				V[j]=T[i];
	  		 }
			T[i]=V[j];
       		}
		printf("%d ",T[i]);
	}
	
	printf("\n");
return(0);
}
