
/* ==== FUN_0040a300 @ 0040a300 ==== 
 * signature: undefined1 __stdcall FUN_0040a300(char * param_1, char * param_2)
 * body: 0040a300-0040a318
 */

undefined1 FUN_0040a300(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined1 in_ZF;
  
  iVar3 = 8;
  do {
    if (iVar3 == 0) {
      return in_ZF;
    }
    iVar3 = iVar3 + -1;
    cVar2 = *param_2;
    cVar1 = *param_1;
    in_ZF = 1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  } while (cVar1 == cVar2);
  return 0;
}


