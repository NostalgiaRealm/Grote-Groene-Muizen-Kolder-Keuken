
/* ==== FUN_00495970 @ 00495970 ==== 
 * signature: undefined2 __stdcall FUN_00495970(int param_1, int param_2)
 * body: 00495970-00495a34
 */

undefined2 FUN_00495970(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = 0;
  iVar1 = param_2;
  if (param_2 == 0) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x16) + 8);
    iVar1 = *(int *)(*(int *)(param_1 + 0x16) + 4) >> 1;
    param_2 = iVar4 + 1;
    if (iVar1 < *(int *)(param_1 + 0x1a)) {
      iVar1 = *(int *)(param_1 + 0x1a);
    }
    iVar1 = iVar1 + iVar4;
  }
  if (iVar1 < *(int *)(param_1 + 0x1a)) {
    iVar1 = *(int *)(param_1 + 0x1a);
  }
  iVar4 = iVar1 - *(int *)(*(int *)(param_1 + 0x16) + 4);
  if (0 < iVar4) {
    FUN_00401390(*(uint **)(param_1 + 0x12));
    while( true ) {
      puVar2 = FUN_00412590(*(uint **)(param_1 + 0x12),(iVar1 / 0xccb + iVar1) * 0x14 + 0x18);
      uVar5 = DAT_0051bc2c;
      uVar3 = FUN_00401360(*(uint **)(param_1 + 0x12));
      *(uint *)(param_1 + 0x16) = uVar3;
      if (puVar2 != (uint *)0x0) break;
      if (iVar4 < 1) goto LAB_00495a24;
      iVar4 = iVar4 >> 1;
      iVar1 = *(int *)(uVar3 + 4) + iVar4;
      if (iVar1 < param_2) {
        iVar1 = param_2;
      }
    }
    *(int *)(*(int *)(param_1 + 0x16) + 4) = iVar1;
  }
LAB_00495a24:
  *(undefined2 *)(param_1 + 0x66) = uVar5;
  return uVar5;
}


