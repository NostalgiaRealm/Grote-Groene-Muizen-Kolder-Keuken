
/* ==== FUN_00433ca0 @ 00433ca0 ==== 
 * signature: undefined4 __stdcall FUN_00433ca0(uint param_1, int param_2)
 * body: 00433ca0-00433d34
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00433ca0(uint param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined4 *)(param_2 + 0x9e) = 2;
  *(uint *)(param_2 + 0x8e) = param_1;
  bVar1 = FUN_00428ee0(param_1);
  if (bVar1 != 0) {
    *(undefined4 *)(param_2 + 0x9e) = 0;
    *(undefined1 **)(param_2 + 0x8a) = &DAT_00512ab0;
    _DAT_00512ade = param_1;
    *(undefined4 *)(param_2 + 0x9a) = 0;
    *(undefined4 *)(*(int *)(param_2 + 0x8a) + 0x32) = 0;
    return CONCAT31((int3)(param_1 >> 8),1);
  }
  iVar2 = FUN_004010c0(param_1);
  *(int *)(param_2 + 0x9a) = iVar2;
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = FUN_004b9c20(*(int **)(iVar2 + 0x18));
    if (uVar3 == 0) {
      *(undefined4 *)(param_2 + 0x9e) = 1;
      return 1;
    }
  }
  return uVar3 & 0xffffff00;
}


