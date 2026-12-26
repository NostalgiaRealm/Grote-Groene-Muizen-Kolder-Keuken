
/* ==== FUN_11d8_00fc @ 11d8:00fc ==== 
 * signature: undefined __stdcall16far FUN_11d8_00fc(void)
 * body: 11d8:00fc-11d8:01ce
 */

void __stdcall16far FUN_11d8_00fc(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)FUN_1090_0a3a(param_1);
    if (puVar5 != (undefined4 *)0x0) {
      uVar4 = (undefined2)((ulong)*puVar5 >> 0x10);
      iVar3 = (int)*puVar5;
      iVar1 = *(int *)(iVar3 + 4);
      iVar3 = *(int *)(iVar3 + 6);
      if (iVar3 != 0 || iVar1 != 0) {
        FUN_1130_0c7c(iVar1,iVar3);
      }
      uVar4 = (undefined2)((ulong)*puVar5 >> 0x10);
      iVar3 = (int)*puVar5;
      iVar1 = *(int *)(iVar3 + 8);
      iVar3 = *(int *)(iVar3 + 10);
      if (iVar3 != 0 || iVar1 != 0) {
        FUN_1130_0c7c(iVar1,iVar3);
      }
      puVar2 = (undefined4 *)*(long *)((int)*puVar5 + 0x10);
      if (puVar2 != (undefined4 *)0x0) {
        uVar4 = (undefined2)((ulong)*puVar2 >> 0x10);
        iVar3 = (int)*puVar2;
        iVar1 = *(int *)(iVar3 + 4);
        iVar3 = *(int *)(iVar3 + 6);
        if (iVar3 != 0 || iVar1 != 0) {
          FUN_1130_0c7c(iVar1,iVar3);
        }
        FUN_1130_0c7c(puVar2);
      }
      FUN_1130_0c7c(puVar5);
    }
    uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar3 = (int)*param_1;
    iVar1 = *(int *)(iVar3 + 0x3e);
    iVar3 = *(int *)(iVar3 + 0x40);
    if (iVar3 != 0 || iVar1 != 0) {
      FUN_1130_0c7c(iVar1,iVar3);
    }
    FUN_1130_0c7c(param_1);
  }
  return;
}


