
/* ==== FUN_1258_08a6 @ 1258:08a6 ==== 
 * signature: undefined __stdcall16far FUN_1258_08a6(void)
 * body: 1258:08a6-1258:0a46;1258:0a48-1258:0a88;1258:0a8a-1258:0ae8
 */

undefined2 __stdcall16far FUN_1258_08a6(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  bool bVar12;
  undefined4 uVar13;
  undefined1 local_82a [8];
  undefined1 local_822 [8];
  undefined1 local_81a [2040];
  undefined4 local_22;
  char local_1d;
  int local_1c;
  int local_1a;
  int local_18;
  ulong local_16;
  undefined2 local_10;
  long local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_1d = '\x01';
  puVar8 = (undefined4 *)*(undefined4 *)((int)param_1 + 4);
  puVar9 = (undefined4 *)puVar8;
  local_a = (undefined4 *)CONCAT22((int)((ulong)puVar8 >> 0x10),(undefined4 *)local_a);
  uVar3 = FUN_1028_04ee(*(undefined4 *)((int)*puVar8 + 0x12),(int)param_1,param_1._2_2_);
  puVar8 = (undefined4 *)(ulong)uVar3;
  if ((char)uVar3 != '\0') {
    FUN_11f0_0e38(*(undefined4 *)((int)*puVar9 + 0x12),(int)param_1,param_1._2_2_);
    puVar8 = (undefined4 *)*puVar9;
    uVar11 = *(undefined2 *)((int)puVar9 + 2);
    local_1c = (*(int *)((undefined4 *)puVar8 + 0xd) - *(int *)((int)(undefined4 *)puVar8 + 0x32)) +
               1;
    local_6 = puVar8;
    if (1 < local_1c) {
      local_16 = (ulong)(uint)(local_1c * 8);
      FUN_1018_046e();
      local_6 = (undefined4 *)((ulong)local_6 & 0xffffff);
      *(int *)((int)param_1 + 0x10) = *(int *)((int)param_1 + 0x10) + -1;
      if (0 < *(int *)((int)param_1 + 0x10)) {
        local_1d = '\0';
      }
      *(undefined1 *)((int)param_1 + 0xd) = 1;
      uVar4 = FUN_1018_046e();
      local_22 = CONCAT22(uVar11,uVar4);
      local_1a = 1;
      if (*(int *)((int)*puVar9 + 0x4e) < 1) {
        local_a = (undefined4 *)CONCAT22(local_a._2_2_,puVar9);
      }
      else {
        local_18 = 4;
        local_a = (undefined4 *)CONCAT22(local_a._2_2_,puVar9);
        do {
          local_6 = (undefined4 *)*(long *)((int)*puVar9 + local_18 + 0x32);
          if (local_6 != (undefined4 *)0x0) {
            FUN_1018_0444((undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
            uVar13 = *(undefined4 *)*(undefined4 *)((int)*local_6 + 0x16);
            uVar11 = (undefined2)((ulong)uVar13 >> 0x10);
            iVar10 = (int)uVar13;
            piVar2 = (int *)*(int *)(iVar10 + 0x2a);
            local_10 = *(undefined2 *)(iVar10 + 0x2c);
            if (local_e == 0) {
              local_e = **(long **)piVar2;
            }
            FUN_1120_0d42(8,local_82a,unaff_SS,*(int *)((int)*puVar9 + 0x34) * 8 + *piVar2 + 8,
                          piVar2[1]);
            puVar5 = (undefined4 *)(*(int *)((int)*puVar9 + 0x32) * 8 + *piVar2 + 8);
            local_6 = (undefined4 *)CONCAT22(piVar2[1],puVar5);
            FUN_1120_0d42(local_16,local_822,unaff_SS,puVar5,piVar2[1]);
            FUN_1120_0d42(8,local_822 + (int)local_16,unaff_SS,local_6);
            if (*(char *)((int)*puVar9 + 0x17) == '\0') {
              uVar13 = CONCAT22(*(undefined2 *)((int)*puVar9 + 0x32),local_1c + -1);
              puVar6 = local_81a;
            }
            else {
              uVar13 = CONCAT22(*(undefined2 *)((int)*puVar9 + 0x32),local_1c + -1);
              puVar6 = local_82a;
            }
            FUN_11f0_0380(puVar6,unaff_SS,uVar13);
            FUN_11f0_0f58(param_1,local_e);
          }
          local_18 = local_18 + 4;
          local_1a = local_1a + 1;
        } while (local_1a <= *(int *)((int)*puVar9 + 0x4e));
      }
      uVar3 = FUN_1018_0444(local_22);
      puVar8 = (undefined4 *)(ulong)uVar3;
      uVar11 = (undefined2)((ulong)*local_a >> 0x10);
      iVar10 = (int)*local_a;
      local_6 = (undefined4 *)CONCAT22(uVar11,(undefined4 *)local_6);
      if (*(char *)(iVar10 + 0x16) != '\0') {
        piVar1 = (int *)(iVar10 + 2);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          iVar7 = *(int *)(iVar10 + 0x34) - *(int *)(iVar10 + 0x32);
          *(int *)(iVar10 + 2) = iVar7;
          bVar12 = *(char *)(iVar10 + 0x17) == '\0';
          puVar8 = (undefined4 *)(ulong)CONCAT11((char)((uint)iVar7 >> 8),bVar12);
          *(bool *)(iVar10 + 0x17) = bVar12;
        }
      }
    }
  }
  if ((DAT_1610_0cb3 != '\0') && (local_1d != '\0')) {
    DAT_1610_0cb3 = '\0';
    uVar3 = FUN_1018_0e38();
    puVar8 = (undefined4 *)(ulong)uVar3;
  }
  return (int)CONCAT31((int3)((ulong)puVar8 >> 8),local_1d);
}


