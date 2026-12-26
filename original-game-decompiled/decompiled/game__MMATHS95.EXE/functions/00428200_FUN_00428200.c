
/* ==== FUN_00428200 @ 00428200 ==== 
 * signature: undefined __stdcall FUN_00428200(undefined4 * param_1, undefined4 * param_2)
 * body: 00428200-00428312
 */

void FUN_00428200(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  ushort uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  uVar7 = DAT_005130f4 - DAT_0050ef00;
  puVar9 = (undefined4 *)((int)param_2 + (int)DAT_0050ef00);
  if (DAT_005130f4 == 1) {
    uVar5 = (uint)DAT_005137fa;
    uVar1 = *(undefined1 *)puVar9;
    for (uVar4 = (uint)(DAT_005137fa >> 2); uVar4 != 0; uVar4 = uVar4 - 1) {
      *param_1 = CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,uVar1));
      param_1 = param_1 + 1;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)param_1 = uVar1;
      param_1 = (undefined4 *)((int)param_1 + 1);
    }
    return;
  }
  uVar3 = (DAT_005137fa - DAT_005130f4) - uVar7;
  uVar8 = DAT_005137fa;
  if (0 < (short)uVar3) {
    uVar8 = DAT_005137fa - uVar3;
  }
  for (; uVar8 != 0; uVar8 = uVar8 - uVar2) {
    uVar2 = uVar7;
    if (uVar8 < uVar7) {
      uVar2 = uVar8;
    }
    puVar10 = param_1;
    for (uVar4 = (uint)(uVar2 >> 2); uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    for (uVar4 = uVar2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    }
    param_1 = (undefined4 *)((int)param_1 + (uint)uVar2);
    uVar7 = DAT_005130f4;
    puVar9 = param_2;
  }
  if (0 < (short)uVar3) {
    uVar4 = uVar3 & 3;
    puVar9 = (undefined4 *)((int)param_1 - (int)(short)DAT_005130f4);
    for (iVar6 = (int)((short)uVar3 >> 2); iVar6 != 0; iVar6 = iVar6 + -1) {
      *param_1 = *puVar9;
      puVar9 = puVar9 + 1;
      param_1 = param_1 + 1;
    }
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)param_1 = *(undefined1 *)puVar9;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      param_1 = (undefined4 *)((int)param_1 + 1);
    }
  }
  return;
}


