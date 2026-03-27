int verificar_aptidao(){//retornando function
  int candidato1,candidato2,candidato3,flexoes;
  printf("digite sua idade candidato: ");
  scanf("%d",&candidato1);

  printf("digite o segundo candidato: ");
  scanf("%d",&candidato2);

  printf("digite o 3 candidato: ");
  scanf("%d",&candidato3);


  if(candidato1 >= 20 && candidato3 >=18 && candidato2 >= 30){

return 1;//retornando todos verdadeiros 
  }
}
int main(){
printf("bem vindos digite quantas flexoes vc fez hj: ");
if (verificar_aptidao() == 1){
  printf("aprovado");
}else{
  printf("reprovado");
}
}
