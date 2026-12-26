
/* ==== FUN_14e0_0fe6 @ 14e0:0fe6 ==== 
 * signature: undefined __stdcall16far FUN_14e0_0fe6(void)
 * body: 14e0:0fe6-14e0:1004;14e0:1006-14e0:1150;14e0:1152-14e0:1191
 */

void __stdcall16far FUN_14e0_0fe6(int param_1,char *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined2 uStack_e;
  int local_c;
  undefined4 local_a;
  undefined4 *local_6;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar4 = (char *)param_2;
  if (*param_2 == '\x03') {
    uVar6 = (undefined2)((ulong)*(undefined4 *)(pcVar4 + 2) >> 0x10);
    iVar3 = (int)*(undefined4 *)(pcVar4 + 2);
    local_6 = (undefined4 *)*(undefined4 *)(iVar3 + 0x10);
    local_a = (long)*(int *)(pcVar4 + 0x20);
    local_12 = *(undefined4 *)(iVar3 + 0x1e);
    uStack_e = *(undefined2 *)(iVar3 + 0x22);
    local_c = *(int *)(pcVar4 + 0x12) - *(int *)(pcVar4 + 0xe);
    if (DAT_1610_2e02 != '\0') {
      FUN_1018_011e(&local_12,unaff_SS);
    }
    FUN_1018_00f6(0x61a80000,*local_6);
    FUN_1018_00f6(0x61a80000,CONCAT22((int)((ulong)*local_6 >> 0x10),(int)*local_6 + 8));
    if (param_1 < 0) {
      uVar2 = (*(int *)(pcVar4 + 0x22) - param_1) + local_c;
      iVar3 = (int)uVar2 >> 0xf;
      if ((local_a._2_2_ <= iVar3) && ((local_a._2_2_ < iVar3 || ((uint)local_a < uVar2)))) {
        param_1 = (*(int *)(pcVar4 + 0x22) - (uint)local_a) + local_c;
      }
    }
    if (0 < param_1) {
      if (*(int *)(pcVar4 + 0x22) - param_1 < 0) {
        param_1 = *(int *)(pcVar4 + 0x22);
      }
    }
    FUN_1080_0e18(0x9474,0x1608);
    piVar1 = (int *)*local_6;
    FUN_1378_15ee(local_6,((((int *)piVar1)[4] - *(int *)(pcVar4 + 0x22)) - *piVar1) + param_1,0);
    FUN_1018_00f6(0x9e580000,*local_6);
    FUN_1018_00f6(0x9e580000,CONCAT22((int)((ulong)*local_6 >> 0x10),(int)*local_6 + 8));
    piVar1 = (int *)*local_6;
    *(int *)((int)*(undefined4 *)(pcVar4 + 2) + 0x24) = ((int *)piVar1)[4] - *piVar1;
    *(undefined2 *)(pcVar4 + 0x22) = *(undefined2 *)((int)*(undefined4 *)(pcVar4 + 2) + 0x24);
    if (DAT_1610_2e02 != '\0') {
      FUN_1040_0edc();
      return;
    }
  }
  else {
    if (*param_2 != '\f') {
      return;
    }
    iVar3 = (*(int *)(pcVar4 + 0xe) - *(int *)(pcVar4 + 0x12)) + *(int *)(pcVar4 + 0x20);
    piVar1 = (int *)(pcVar4 + 0x22);
    *piVar1 = *piVar1 + param_1;
    if (*piVar1 < 0) {
      (pcVar4 + 0x22)[0] = '\0';
      (pcVar4 + 0x22)[1] = '\0';
    }
    if (iVar3 < *(int *)(pcVar4 + 0x22)) {
      *(int *)(pcVar4 + 0x22) = iVar3;
    }
    *(undefined2 *)((int)*(undefined4 *)(pcVar4 + 2) + 0x22) = *(undefined2 *)(pcVar4 + 0x22);
  }
  return;
}


