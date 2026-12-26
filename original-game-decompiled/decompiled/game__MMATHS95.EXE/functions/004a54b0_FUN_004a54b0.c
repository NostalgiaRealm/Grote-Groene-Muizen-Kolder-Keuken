
/* ==== FUN_004a54b0 @ 004a54b0 ==== 
 * signature: undefined __stdcall FUN_004a54b0(int * param_1, int * param_2)
 * body: 004a54b0-004a555e
 */

void FUN_004a54b0(int *param_1,int *param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  
  iVar1 = *param_1;
  FUN_00412ce0((short)param_1[1]);
  puVar2 = FUN_004a9900(param_2,0x52544531,*(int *)(iVar1 + 4));
  *(uint **)(iVar1 + 0x38) = puVar2;
  puVar2 = FUN_004a9900(param_2,0x52544532,*(int *)(iVar1 + 4));
  *(uint **)(iVar1 + 0x3c) = puVar2;
  if ((*(int *)(iVar1 + 0x38) == 0) || (puVar2 == (uint *)0x0)) {
    if (DAT_005125be == 0) {
      DAT_005125be = 0x10;
    }
    FUN_0040eb00(*(uint **)(iVar1 + 0x38));
    FUN_0040eb00(*(uint **)(iVar1 + 0x34));
    FUN_0040eb00(*(uint **)(iVar1 + 0x3c));
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    *(undefined4 *)(iVar1 + 0x3c) = 0;
    FUN_00413e90(param_1,0xd);
  }
  else {
    iVar3 = FUN_00410d10(puVar2);
    if (iVar3 != 0) {
      FUN_004a4f20(iVar1);
      return;
    }
  }
  return;
}


