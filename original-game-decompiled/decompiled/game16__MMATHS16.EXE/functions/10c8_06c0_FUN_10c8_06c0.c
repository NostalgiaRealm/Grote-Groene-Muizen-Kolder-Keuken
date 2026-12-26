
/* ==== FUN_10c8_06c0 @ 10c8:06c0 ==== 
 * signature: undefined __stdcall16far FUN_10c8_06c0(void)
 * body: 10c8:06c0-10c8:099c
 */

uint __stdcall16far FUN_10c8_06c0(char param_1,char param_2,uint *param_3,undefined2 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  uint uVar6;
  int iVar7;
  undefined2 unaff_SS;
  long lVar8;
  undefined1 local_10 [2];
  long local_e;
  undefined4 local_a;
  undefined4 local_6;
  byte bVar5;
  
  if (param_1 == '\0') {
    FUN_1010_0446(local_10,unaff_SS,param_3,param_4);
    uVar3 = *param_3;
    uVar6 = param_3[1];
    local_6 = CONCAT22(uVar6 + (-(uint)(0xfff3 < uVar3) & 0xd0),uVar3 + 0xc);
    local_a = CONCAT22(uVar6 + (-(uint)(0xffef < uVar3) & 0xd0),uVar3 + 0x10);
    for (local_e = *(long *)(uVar3 + 4); 0 < local_e; local_e = local_e + -1) {
      FUN_1120_0d42(0xc,local_6,local_a);
      local_a = CONCAT22(local_a._2_2_ + (-(uint)(0xffef < (uint)local_a) & 0xd0),
                         (uint)local_a + 0x10);
      local_6 = CONCAT22(local_6._2_2_ + (-(uint)(0xfff3 < (uint)local_6) & 0xd0),
                         (uint)local_6 + 0xc);
    }
    FUN_1010_0474(local_10,unaff_SS,param_3,param_4);
    lVar8 = FUN_1078_0c6e();
    uVar3 = (uint)lVar8;
    bVar5 = (byte)((ulong)lVar8 >> 8);
    if (lVar8 == 0) goto LAB_10c8_0772;
    if (param_2 == '\0') goto LAB_10c8_0995;
    FUN_1010_0446(local_10,unaff_SS,param_3,param_4);
    uVar3 = *param_3;
    uVar6 = param_3[1];
    uVar1 = *(uint *)(uVar3 + 4);
    FUN_1148_1986(uVar1 * 0xc,
                  ((*(int *)(uVar3 + 6) * 3 + (uint)CARRY2(uVar1,uVar1) +
                   (uint)CARRY2(uVar1 * 2,uVar1)) * 2 + (uint)CARRY2(uVar1 * 3,uVar1 * 3)) * 2 +
                  (uint)CARRY2(uVar1 * 6,uVar1 * 6),0xc,0x959,0x1610,uVar3 + 0xc,
                  uVar6 + (-(uint)(0xfff3 < uVar3) & 0xd0));
    FUN_1148_1986(0xc,0xc,0x95d,0x1610,*(undefined4 *)param_3);
  }
  else {
    if (param_2 != '\0') {
      FUN_1010_0446(local_10,unaff_SS,param_3,param_4);
      FUN_1148_1986(0xc,0xc,0x950,0x1610,*(undefined4 *)param_3);
      uVar3 = *param_3;
      uVar6 = param_3[1];
      uVar1 = *(uint *)(uVar3 + 4);
      FUN_1148_1986(uVar1 * 0xc,
                    ((*(int *)(uVar3 + 6) * 3 + (uint)CARRY2(uVar1,uVar1) +
                     (uint)CARRY2(uVar1 * 2,uVar1)) * 2 + (uint)CARRY2(uVar1 * 3,uVar1 * 3)) * 2 +
                    (uint)CARRY2(uVar1 * 6,uVar1 * 6),0xc,0x955,0x1610,uVar3 + 0xc,
                    uVar6 + (-(uint)(0xfff3 < uVar3) & 0xd0));
      FUN_1010_0474(local_10,unaff_SS,param_3,param_4);
    }
    lVar8 = FUN_1078_0c6e();
    uVar3 = (uint)lVar8;
    if (lVar8 == 0) {
LAB_10c8_0772:
      return uVar3 & 0xff00;
    }
    FUN_1010_0446(local_10,unaff_SS,param_3,param_4);
    iVar7 = (int)((ulong)*(undefined4 *)param_3 >> 0x10);
    uVar6 = (uint)*(undefined4 *)param_3;
    iVar2 = *(int *)(uVar6 + 6);
    uVar3 = (uint)*(undefined4 *)(uVar6 + 4);
    local_6 = CONCAT22((((iVar2 * 3 + (uint)CARRY2(uVar3,uVar3) + (uint)CARRY2(uVar3 * 2,uVar3)) * 2
                        + (uint)CARRY2(uVar3 * 3,uVar3 * 3)) * 2 + (uint)CARRY2(uVar3 * 6,uVar3 * 6)
                       + (uint)CARRY2(uVar3 * 0xc,uVar6)) * 0x1000 + iVar7,uVar3 * 0xc + uVar6);
    local_a = CONCAT22(((((iVar2 * 2 + (uint)CARRY2(uVar3,uVar3)) * 2 +
                         (uint)CARRY2(uVar3 * 2,uVar3 * 2)) * 2 + (uint)CARRY2(uVar3 * 4,uVar3 * 4))
                        * 2 + (uint)CARRY2(uVar3 * 8,uVar3 * 8) + (uint)CARRY2(uVar3 * 0x10,uVar6))
                       * 0x1000 + iVar7,uVar3 * 0x10 + uVar6);
    local_e = CONCAT22(iVar2,uVar3);
    if ((-1 < iVar2) && ((0 < iVar2 || (uVar3 != 0)))) {
      do {
        FUN_1120_0d42(0xc,local_a,local_6);
        local_a = CONCAT22(local_a._2_2_ - (~-(uint)(0xf < (uint)local_a) & 0xd0),
                           (uint)local_a - 0x10);
        local_6 = CONCAT22(local_6._2_2_ - (~-(uint)(0xb < (uint)local_6) & 0xd0),
                           (uint)local_6 - 0xc);
        local_e = local_e + -1;
      } while (0 < local_e);
    }
  }
  uVar4 = FUN_1010_0474(local_10,unaff_SS,param_3,param_4);
  bVar5 = (byte)((uint)uVar4 >> 8);
LAB_10c8_0995:
  return (uint)CONCAT31((uint3)bVar5,1);
}


