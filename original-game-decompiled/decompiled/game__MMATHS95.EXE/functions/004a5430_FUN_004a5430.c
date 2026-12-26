
/* ==== FUN_004a5430 @ 004a5430 ==== 
 * signature: undefined __stdcall FUN_004a5430(int * param_1, int * param_2)
 * body: 004a5430-004a54a1
 */

void FUN_004a5430(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  FUN_00412ce0((short)param_1[1]);
  iVar2 = FUN_00410d10(*(uint **)(iVar1 + 0x38));
  if (iVar2 != 0) {
    FUN_004a94f0(param_2,0x52544530,*(int *)(iVar1 + 4),*(uint **)(iVar1 + 0x34),'\0');
    FUN_004a94f0(param_2,0x52544531,*(int *)(iVar1 + 4),*(uint **)(iVar1 + 0x38),'\0');
    FUN_004a4f20(iVar1);
    FUN_004a94f0(param_2,0x52544532,*(int *)(iVar1 + 4),*(uint **)(iVar1 + 0x3c),'\0');
    FUN_004a4f20(iVar1);
  }
  return;
}


