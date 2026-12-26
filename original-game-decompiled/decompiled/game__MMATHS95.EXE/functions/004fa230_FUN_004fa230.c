
/* ==== FUN_004fa230 @ 004fa230 ==== 
 * signature: uint __stdcall FUN_004fa230(int param_1)
 * body: 004fa230-004fa2ff
 */

uint FUN_004fa230(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  iVar2 = FUN_004fa300(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  if (*(uint **)(param_1 + 0x10) == (uint *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_004fbfc0(uVar1,*(uint **)(param_1 + 0x10));
    if (uVar3 == 0) {
      uVar3 = FUN_004fc000(uVar1,*(int **)(param_1 + 0x10),s_DllGetClassObject_0051be78,
                           (undefined4 *)(param_1 + 0x14));
      if (uVar3 == 0) {
        uVar3 = FUN_004fc000(uVar1,*(int **)(param_1 + 0x10),s_DllGetInterface_0051be68,
                             (undefined4 *)(param_1 + 0x18));
        if (uVar3 == 0) {
          uVar3 = FUN_004fc000(uVar1,*(int **)(param_1 + 0x10),s_DllGetClassForm_0051be58,
                               (undefined4 *)(param_1 + 0x1c));
          if (uVar3 == 0) {
            uVar3 = FUN_004fc000(uVar1,*(int **)(param_1 + 0x10),s_DllCanUnloadNow_0051be48,
                                 (undefined4 *)(param_1 + 0x20));
            if (uVar3 == 0) {
              uVar3 = FUN_004fc000(uVar1,*(int **)(param_1 + 0x10),s_DllGetClassInfo_0051be38,
                                   (undefined4 *)(param_1 + 0x24));
              return (uVar3 == 0) - 1 & uVar3;
            }
          }
        }
      }
    }
  }
  return uVar3;
}


