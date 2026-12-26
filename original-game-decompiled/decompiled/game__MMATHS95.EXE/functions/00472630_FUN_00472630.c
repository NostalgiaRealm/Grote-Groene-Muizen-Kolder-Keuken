
/* ==== FUN_00472630 @ 00472630 ==== 
 * signature: short __stdcall FUN_00472630(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 00472630-0047268c
 */

short FUN_00472630(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  short sVar2;
  int *piVar3;
  
  sVar2 = 0;
  *param_3 = 0;
  piVar3 = *(int **)(param_2 + 0x8c);
  if (*(int **)(param_2 + 0x8c) != (int *)0x0) {
    while( true ) {
      piVar1 = *(int **)*piVar3;
      sVar2 = FUN_00472c00(piVar3,param_1);
      if (sVar2 != 0) break;
      piVar3 = piVar1;
      if (piVar1 == (int *)0x0) {
        return 0;
      }
    }
    *param_3 = piVar3;
    if (DAT_00518264 == param_2) {
      DAT_00518270 = sVar2;
      DAT_00518274 = piVar3;
    }
  }
  return sVar2;
}


