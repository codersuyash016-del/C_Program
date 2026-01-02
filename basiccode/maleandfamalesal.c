#include <stdio.h>
int main()
{
  int sal, yos, qul;
  char gen;
  printf("enter the empoloyer details qul(0=g,1=pg):");
  scanf("%c%d%d", &gen, &yos, &qul);
  if (10 <= yos && gen == 'm' && qul == 1)
  {
    sal = 15000;
  }
  else if (yos >= 10 && gen == 'm' && qul == 0)
  {
    sal = 10000;
  }
  else if (yos < 10 && gen == 'm' && qul == 1)
  {
    sal = 10000;
  }
  else if (yos < 10 && gen == 'm' && qul == 1)
  {
    sal = 7000;
  }
  else if (yos >= 10 && gen == 'f' && qul == 1)
  {
    sal = 12000;
  }
  else if (yos >= 10 && gen == 'f' && qul == 0)
  {
    sal = 9000;
  }
  else if (yos < 10 && gen == 'f' && qul == 1)
  {
    sal = 10000;
  }
  else if (yos < 10 && gen == 'f' && qul == 0)
  {
    sal = 6000;
  }
  printf("the salary of empoloyer =>%d", sal);
  return 0;
}