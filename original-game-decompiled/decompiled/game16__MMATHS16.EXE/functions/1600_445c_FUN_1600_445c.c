
/* ==== FUN_1600_445c @ 1600:445c ==== 
 * signature: undefined __stdcall16far FUN_1600_445c(void)
 * body: 1600:445c-1600:44f4
 */

void __stdcall16far FUN_1600_445c(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  long lVar5;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar3 = (int)*param_1;
    iVar1 = *(int *)(iVar3 + 4);
    iVar3 = *(int *)(iVar3 + 6);
    if (iVar3 != 0 || iVar1 != 0) {
      FUN_1058_0a5e(iVar1,iVar3);
    }
    uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar3 = (int)*param_1;
    iVar1 = *(int *)(iVar3 + 8);
    iVar3 = *(int *)(iVar3 + 10);
    if (iVar3 != 0 || iVar1 != 0) {
      FUN_11c8_033e(iVar1,iVar3);
    }
    piVar2 = (int *)*param_1;
    iVar1 = *piVar2;
    iVar3 = ((int *)piVar2)[1];
    if (iVar3 != 0 || iVar1 != 0) {
      lVar5 = FUN_10c8_1106(iVar1,iVar3);
      if (lVar5 != 0) {
        FUN_1398_027a(lVar5);
      }
      FUN_10c8_0f00(iVar1,iVar3);
      FUN_10c8_0b38(iVar1,iVar3);
    }
    FUN_1058_0a5e(param_1);
  }
  return;
}


