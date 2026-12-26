
/* ==== FUN_11a8_0a02 @ 11a8:0a02 ==== 
 * signature: undefined __stdcall16far FUN_11a8_0a02(void)
 * body: 11a8:0a02-11a8:0b00;11a8:0b02-11a8:0c7e;11a8:0c80-11a8:0c87
 */

uint __stdcall16far FUN_11a8_0a02(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined2 uVar11;
  int local_1a;
  undefined2 uStack_16;
  uint local_c;
  int iStack_a;
  uint local_8;
  undefined4 local_6;
  
  DAT_1610_2d6a = 0;
  puVar4 = (undefined4 *)*DAT_1610_29f0;
  iVar10 = (int)*puVar4;
  uStack_16 = (undefined2)((ulong)*(undefined4 *)DAT_1610_0cc8 >> 0x10);
  iVar8 = (int)*(undefined4 *)DAT_1610_0cc8;
  puVar5 = (uint *)*(undefined4 *)(*(int *)(param_1 * 0x18 + iVar10 + 8) * 0x166 + iVar8 + -0x14a);
  uVar1 = *puVar5;
  uVar7 = (ulong)uVar1;
  uVar2 = ((uint *)puVar5)[1];
  if (0 < (int)param_2) {
    uVar7 = (ulong)param_2;
    if (((int)param_2 >> 0xf <= *(int *)(uVar1 + 10)) &&
       (((int)param_2 >> 0xf < *(int *)(uVar1 + 10) || (param_2 < *(uint *)(uVar1 + 8))))) {
      iVar6 = param_2 * 2;
      if (*(int *)(uVar1 + 0x1c + iVar6) < 1) {
        local_6 = CONCAT22(uVar2,uVar1);
        uVar11 = (undefined2)((ulong)*puVar4 >> 0x10);
        if (*(int *)(uVar1 + 0x18) < 1) {
          local_8 = *(uint *)(uVar1 + 0x1a);
          iVar6 = param_1 * 0x18;
          FUN_1010_0474(0,*(undefined4 *)(*(int *)(iVar6 + iVar10 + 8) * 0x166 + iVar8 + -0x14e));
          FUN_1158_0098((long)(int)local_8 + 1,
                        *(undefined4 *)
                         (*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar6 + 8) * 0x166 +
                          *DAT_1610_0cc8 + -0x14e));
          DAT_1610_2d6a = DAT_1610_143e;
          FUN_1010_0446(0,*(undefined4 *)
                           (*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar6 + 8) * 0x166 +
                            *DAT_1610_0cc8 + -0x14e));
          iVar10 = *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar6 + 8) * 0x166 + *DAT_1610_0cc8
          ;
          uVar3 = *(undefined4 *)*(undefined4 *)(iVar10 + -0x14e);
          uVar7 = CONCAT22((int)((ulong)uVar3 >> 0x10),(int)uVar3 + 0x40);
          *(ulong *)(iVar10 + -0x152) = uVar7;
          if (DAT_1610_2d6a != 0) goto LAB_11a8_0c80;
          puVar4 = (undefined4 *)
                   *(undefined4 *)
                    ((int)*(undefined4 *)DAT_1610_0cc8 +
                     *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar6 + 8) * 0x166 + -0x14a);
          local_6 = *puVar4;
          *(int *)((int)local_6 + 0x1a) = local_8 + 1;
        }
        else {
          local_8 = *(uint *)(uVar1 + 0x18);
          iVar10 = *(int *)(param_1 * 0x18 + iVar10 + 8) * 0x166;
          uVar9 = (uint)*(undefined4 *)(iVar8 + iVar10 + -0x152);
          *(undefined2 *)(uVar1 + 0x18) = *(undefined2 *)(local_8 * 0x40 + uVar9 + 8);
        }
        local_1a = param_1 * 0x18;
        uVar3 = *(undefined4 *)
                 ((int)*(undefined4 *)DAT_1610_0cc8 +
                  *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + local_1a + 8) * 0x166 + -0x152);
        *(uint *)((int)local_6 + param_2 * 2 + 0x1c) = local_8;
        local_c = (uint)uVar3;
        iStack_a = (int)((ulong)uVar3 >> 0x10);
        iVar6 = FUN_1188_036c(local_8 * 0x40 + local_c,
                              ((((((((int)local_8 >> 0xf) * 2 + (uint)CARRY2(local_8,local_8)) * 2 +
                                  (uint)CARRY2(local_8 * 2,local_8 * 2)) * 2 +
                                 (uint)CARRY2(local_8 * 4,local_8 * 4)) * 2 +
                                (uint)CARRY2(local_8 * 8,local_8 * 8)) * 2 +
                               (uint)CARRY2(local_8 * 0x10,local_8 * 0x10)) * 2 +
                               (uint)CARRY2(local_8 * 0x20,local_8 * 0x20) +
                              (uint)CARRY2(local_8 * 0x40,local_c)) * 0x1000 + iStack_a);
      }
      return (uint)CONCAT31((uint3)(byte)((uint)iVar6 >> 8),1);
    }
  }
LAB_11a8_0c80:
  return (uint)uVar7 & 0xff00;
}


