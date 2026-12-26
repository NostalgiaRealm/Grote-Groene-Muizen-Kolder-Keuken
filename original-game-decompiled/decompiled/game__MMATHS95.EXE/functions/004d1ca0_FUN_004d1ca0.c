
/* ==== FUN_004d1ca0 @ 004d1ca0 ==== 
 * signature: undefined4 __stdcall FUN_004d1ca0(int * param_1, int * param_2)
 * body: 004d1ca0-004d1cf3
 */

undefined4 FUN_004d1ca0(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  
  if (*param_1 != 1) {
    *param_2 = 0;
    uVar2 = FUN_004d1af0(0x800407dc,param_1);
    return uVar2;
  }
  if ((undefined4 *)param_1[1] == (undefined4 *)0x0) {
    *param_2 = 0;
    return 0;
  }
  uVar3 = 0xffffffff;
  pcVar4 = *(char **)param_1[1];
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  *param_2 = ~uVar3 - 1;
  return 0;
}


