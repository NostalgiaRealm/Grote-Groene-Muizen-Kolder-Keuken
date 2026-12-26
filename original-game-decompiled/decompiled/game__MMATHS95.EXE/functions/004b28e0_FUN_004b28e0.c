
/* ==== FUN_004b28e0 @ 004b28e0 ==== 
 * signature: undefined4 __stdcall FUN_004b28e0(int param_1, int * param_2)
 * body: 004b28e0-004b296c
 */

undefined4 FUN_004b28e0(int param_1,int *param_2)

{
  int iVar1;
  short sVar2;
  short sVar3;
  
  sVar2 = 1;
  sVar3 = 0;
  if (0 < *(int *)(*DAT_00512d10 + 8)) {
    do {
      iVar1 = FUN_004221d0(DAT_00512d10,sVar2);
      if ((((iVar1 != 0) && (*(int *)(iVar1 + 0x5e) != 0)) &&
          ((*(int *)(iVar1 + 0x76) != 0 || (*(int *)(iVar1 + 0x6a) != 0)))) &&
         (sVar3 = sVar3 + 1, sVar3 == param_1)) {
        *param_2 = (int)*(short *)(iVar1 + 0x3b6);
        return 0;
      }
      sVar2 = sVar2 + 1;
    } while ((int)sVar2 <= *(int *)(*DAT_00512d10 + 8));
  }
  *param_2 = 0;
  return 0x800407d8;
}


