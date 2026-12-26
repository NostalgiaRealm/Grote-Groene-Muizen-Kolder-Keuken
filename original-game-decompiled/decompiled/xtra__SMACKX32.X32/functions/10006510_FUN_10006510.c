
/* ==== FUN_10006510 @ 10006510 ==== 
 * signature: undefined4 __cdecl FUN_10006510(int param_1, int param_2)
 * body: 10006510-10006573
 */

undefined4 __cdecl FUN_10006510(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar2 = 0;
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x48) != 0) {
    uVar3 = *(uint *)(*(int *)(iVar1 + 0x48) + 0x10);
    if (uVar3 < 0x80000000) {
      uVar3 = uVar3 * 100;
    }
    else {
      uVar3 = ~uVar3 + 1;
    }
    if (uVar3 != 0) {
      uVar2 = (undefined4)(10000000 / (ulonglong)uVar3);
    }
    (**(code **)(**(int **)(iVar1 + 0x24) + 0x58))(*(int **)(iVar1 + 0x24),uVar2,param_2 + 0xc);
    return 0;
  }
  (**(code **)(**(int **)(iVar1 + 0x24) + 0x58))(*(int **)(iVar1 + 0x24),0,param_2 + 0xc);
  return 0;
}


