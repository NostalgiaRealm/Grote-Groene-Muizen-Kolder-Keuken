
/* ==== FUN_004955a0 @ 004955a0 ==== 
 * signature: undefined __stdcall FUN_004955a0(int param_1)
 * body: 004955a0-0049562a
 */

void FUN_004955a0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  BOOL BVar3;
  uint uVar4;
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 uStack_2;
  
  BVar3 = IsIconic(DAT_00514408);
  if (BVar3 != 0) {
    *(undefined4 *)(param_1 + 0x14) = 500;
    *(undefined4 *)(param_1 + 0x18) = 0x12e;
    return;
  }
  uVar4 = FUN_00495530(0,0);
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | uVar4;
  uVar1 = *(undefined4 *)(*(int *)*DAT_00514390 + 2);
  uVar2 = *(undefined4 *)(*(int *)*DAT_00514390 + 6);
  uStack_2 = (short)((uint)uVar2 >> 0x10);
  uStack_6 = (short)((uint)uVar1 >> 0x10);
  if (((int)uStack_2 - (int)uStack_6 < *(int *)(param_1 + 0x14)) ||
     (local_8 = (short)uVar1, (int)(short)uVar2 - (int)local_8 < *(int *)(param_1 + 0x18))) {
    *(undefined4 *)(param_1 + 0xc) = 0x80000000;
    *(undefined4 *)(param_1 + 0x10) = 0x80000000;
    *(undefined4 *)(param_1 + 0x14) = 0x80000000;
    *(undefined4 *)(param_1 + 0x18) = 0x80000000;
  }
  return;
}


