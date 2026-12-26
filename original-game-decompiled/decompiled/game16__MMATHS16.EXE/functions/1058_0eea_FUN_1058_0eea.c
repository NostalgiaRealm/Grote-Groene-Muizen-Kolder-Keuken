
/* ==== FUN_1058_0eea @ 1058:0eea ==== 
 * signature: undefined __stdcall16far FUN_1058_0eea(void)
 * body: 1058:0eea-1058:0f46;1058:0f48-1058:10a9
 */

uint __stdcall16far FUN_1058_0eea(int *param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar8;
  undefined2 uVar9;
  undefined4 local_6;
  ulong uVar7;
  
  if ((param_1._2_2_ | (uint)(int *)param_1) != 0) {
    local_6._2_2_ = (int)((ulong)*(undefined4 *)param_1 >> 0x10);
    iVar8 = (int)*(undefined4 *)param_1;
    plVar1 = (long *)((int)*(undefined4 *)param_1 + 4);
    *plVar1 = *plVar1 + -1;
    puVar5 = DAT_1608_87a4;
    if (*(long *)(iVar8 + 4) < 1) {
      iVar3 = *(int *)(iVar8 + 0x14);
      if (*(int *)(iVar8 + 0x20) != 0 || *(int *)(iVar8 + 0x1e) != 0) {
        FUN_1168_09c0(*(int *)(iVar8 + 0x1e),*(int *)(iVar8 + 0x20));
        iVar8 = *param_1;
        local_6._2_2_ = ((int *)param_1)[1];
      }
      if (*(int *)(iVar8 + 0x24) != 0 || *(int *)(iVar8 + 0x22) != 0) {
        FUN_10d8_044c(*(int *)(iVar8 + 0x22),*(int *)(iVar8 + 0x24));
        iVar8 = *param_1;
        local_6._2_2_ = ((int *)param_1)[1];
      }
      if ((*(byte *)(iVar8 + 0x26) & 1) != 0) {
        FUN_1058_0a5e(*(undefined4 *)(iVar8 + 0x1a));
        iVar8 = *param_1;
        local_6._2_2_ = ((int *)param_1)[1];
      }
      if (-1 < *(int *)(iVar8 + 0x18)) {
        FUN_1290_099e(*(undefined2 *)(iVar8 + 0x18),
                      *(undefined4 *)(iVar3 * 0x16 + (int)*puVar5 + 0x22));
        iVar8 = *param_1;
        local_6._2_2_ = ((int *)param_1)[1];
      }
      local_6 = CONCAT22(local_6._2_2_,iVar8);
      if ((*(byte *)(iVar8 + 0x26) & 2) != 0) {
        FUN_11d8_1102(0,param_1);
        local_6 = *(undefined4 *)param_1;
      }
      uVar9 = (undefined2)((ulong)*puVar5 >> 0x10);
      iVar8 = (int)*puVar5;
      puVar4 = (undefined4 *)*(undefined2 *)(iVar3 * 0x16 + iVar8 + 0x1e);
      uVar9 = *(undefined2 *)(iVar3 * 0x16 + iVar8 + 0x20);
      if ((*(byte *)((int)local_6 + 0x27) & 1) != 0) {
        FUN_1290_0a32(*(undefined2 *)((int)*(undefined4 *)param_1 + 0x12),puVar4,uVar9);
        local_6 = *(undefined4 *)param_1;
      }
      FUN_1158_070e(*(undefined2 *)((int)local_6 + 0x12),puVar4,uVar9);
      uVar6 = FUN_1058_0a5e(param_1);
      if ((*(byte *)((int)*puVar4 + 0x26) & 8) != 0) {
        uVar6 = FUN_1500_6cf2(puVar4,uVar9);
      }
      uVar7 = (ulong)uVar6;
      piVar2 = (int *)((int)*puVar4 + 0x24);
      *piVar2 = *piVar2 + -1;
      if ((*(int *)((int)*puVar4 + 0x24) < 1) && ((*(byte *)((int)*puVar4 + 0x26) & 2) != 0)) {
        uVar6 = FUN_11c0_03b2(iVar3,puVar5);
        uVar7 = (ulong)uVar6;
      }
      return (uint)CONCAT31((int3)(uVar7 >> 8),1);
    }
  }
  return (param_1._2_2_ | (uint)(int *)param_1) & 0xff00;
}


