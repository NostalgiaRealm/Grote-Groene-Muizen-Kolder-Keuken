
/* ==== FUN_12c8_021a @ 12c8:021a ==== 
 * signature: undefined __stdcall16far FUN_12c8_021a(void)
 * body: 12c8:021a-12c8:02a2
 */

void __stdcall16far FUN_12c8_021a(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    FUN_1280_0478(param_1,param_2);
    FUN_1280_05b2(param_1,param_2);
    uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar2 = (int)*param_1;
    iVar1 = *(int *)(iVar2 + 0x10);
    iVar2 = *(int *)(iVar2 + 0x12);
    if (iVar2 != 0 || iVar1 != 0) {
      FUN_1170_0118(iVar1,iVar2);
    }
    uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar2 = (int)*param_1;
    iVar1 = *(int *)(iVar2 + 0x20);
    iVar2 = *(int *)(iVar2 + 0x22);
    if (iVar2 != 0 || iVar1 != 0) {
      FUN_1058_0a5e(iVar1,iVar2);
    }
    uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar2 = (int)*param_1;
    iVar1 = *(int *)(iVar2 + 0x24);
    iVar2 = *(int *)(iVar2 + 0x26);
    if (iVar2 != 0 || iVar1 != 0) {
      FUN_1058_0a5e(iVar1,iVar2);
    }
    FUN_1058_0a5e(param_1,param_2);
  }
  return;
}


