
/* ==== FUN_1000_013f @ 1000:013f ==== 
 * signature: undefined2 __cdecl16far FUN_1000_013f(ulong param_1, long param_2, ulong param_3, long param_4, long param_5, long param_6, long param_7, long param_8, char param_9)
 * body: 1000:013f-1000:01ab
 */

undefined2 __cdecl16far
FUN_1000_013f(ulong param_1,long param_2,ulong param_3,long param_4,long param_5,long param_6,
             long param_7,long param_8,char param_9)

{
  char cVar1;
  undefined2 in_AX;
  long lVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar4 = (char *)((param_1 & 0xffff) + param_7);
  pcVar3 = (char *)((param_3 & 0xffff) + param_8);
  lVar2 = param_5;
  do {
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      if (cVar1 != param_9) {
        *pcVar4 = cVar1;
      }
      pcVar4 = pcVar4 + 1;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
    pcVar4 = pcVar4 + param_2;
    pcVar3 = pcVar3 + param_4;
    param_6 = param_6 + -1;
    lVar2 = param_5;
  } while (param_6 != 0);
  return in_AX;
}


