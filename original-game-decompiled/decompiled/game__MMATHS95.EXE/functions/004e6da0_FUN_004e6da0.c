
/* ==== FUN_004e6da0 @ 004e6da0 ==== 
 * signature: undefined __stdcall FUN_004e6da0(int param_1, int * param_2)
 * body: 004e6da0-004e6e7b
 */

void FUN_004e6da0(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int local_8;
  uint *local_4;
  
  iVar4 = 0;
  *param_2 = 2;
  param_2[1] = 0;
  if ((DAT_00510960 != (int *)0x0) && (iVar1 = FUN_00459e10(DAT_00510960), 0 < iVar1)) {
    do {
      FUN_0046baa0(DAT_00510960,iVar4,&local_8);
      uVar2 = FUN_0046e570(&local_8);
      if (((char)uVar2 != '\0') && (iVar3 = FUN_00499f70(*(int **)(*local_4 + 8)), iVar3 == param_1)
         ) {
        *param_2 = local_8;
        param_2[1] = (int)local_4;
        return;
      }
      iVar4 = iVar4 + 1;
      FUN_0040eb40(local_8,local_4);
    } while (iVar4 < iVar1);
  }
  FUN_0046e630(&local_8);
  iVar4 = FUN_00499f70(*(int **)(*local_4 + 8));
  if (iVar4 != param_1) {
    FUN_0040eb40(local_8,local_4);
    return;
  }
  *param_2 = local_8;
  param_2[1] = (int)local_4;
  return;
}


