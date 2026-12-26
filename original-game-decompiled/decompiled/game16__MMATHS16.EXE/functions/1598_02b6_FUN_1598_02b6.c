
/* ==== FUN_1598_02b6 @ 1598:02b6 ==== 
 * signature: undefined __stdcall16far FUN_1598_02b6(void)
 * body: 1598:02b6-1598:02fc;1598:02fe-1598:030c;1598:033e-1598:0350;1598:0352-1598:0368;1598:036a-1598:0386;1598:0388-1598:03b4;1598:03b6-1598:03d6;1598:03d8-1598:03e8;1598:03ea-1598:03f6;1598:03f8-1598:0414;1598:0416-1598:042b
 */

ulong __stdcall16far FUN_1598_02b6(undefined4 param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  ulong uVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint local_12;
  undefined2 local_10;
  undefined2 local_8;
  uint local_6;
  undefined2 uStack_4;
  
  uVar5 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  iVar4 = (int)DAT_1610_29f8;
  local_6 = 0;
  uStack_4 = 0;
  if (param_1._2_2_ != 0) {
switchD_1598_0308_caseD_1:
    uVar6 = FUN_1260_0000(param_1);
    return uVar6;
  }
  if ((uint)param_1 == 0x4c) {
    uVar5 = FUN_1600_5a02();
    return CONCAT22(param_1._2_2_,uVar5);
  }
  if (0x4c < (uint)param_1) goto switchD_1598_0308_caseD_1;
  bVar1 = (byte)param_1;
  if (bVar1 == 0x1e) {
    uVar7 = 0x17fff;
  }
  else {
    if (bVar1 < 0x1f) {
      if (bVar1 == 9) {
        return 0;
      }
      if (bVar1 == 0x13) {
        iVar3 = *(int *)(iVar4 + 0x16f4);
      }
      else {
        if (bVar1 != 0x17) {
          if (bVar1 == 0x19) {
            return 0;
          }
          if (bVar1 == 0x1a) {
            local_8 = uVar5;
            uVar6 = FUN_14c0_009a(*(undefined4 *)(iVar4 + 8));
            return uVar6;
          }
          goto switchD_1598_0308_caseD_1;
        }
        iVar3 = (int)*(char *)(iVar4 + 0x65d);
        if (iVar3 == 0) {
          iVar3 = *(int *)(iVar4 + 0x16f6);
        }
      }
      return (long)iVar3;
    }
    switch(CONCAT11((char)((ulong)param_1 >> 8),bVar1 - 0x20)) {
    case 0:
      local_6 = (uint)(*(char *)(iVar4 + 0x1701) == '\0');
      if ((local_6 != 0) && (0 < *(int *)((int)*(undefined4 *)&DAT_1610_29f0 + 0x7e))) {
        local_6 = 0;
      }
      return (ulong)local_6;
    default:
      goto switchD_1598_0308_caseD_1;
    case 2:
      uVar7 = CONCAT22(*(undefined2 *)(iVar4 + 0x16f4),*(undefined2 *)(iVar4 + 0x16f4));
      local_8 = uVar5;
      break;
    case 3:
      uVar2 = FUN_14b0_0000();
      return (ulong)(uVar2 & 0xff);
    case 5:
      puVar8 = (uint *)&DAT_1608_914a;
      goto LAB_1598_03f0;
    case 0xe:
      FUN_1598_0220(&local_12,unaff_SS);
      return CONCAT22(local_10,local_12);
    case 0x16:
    case 0x17:
      uVar6 = FUN_1598_0168((uint)param_1,0);
      return uVar6;
    }
  }
  FUN_1600_51e4(uVar7,(uint *)CONCAT22(unaff_SS,&local_12));
  puVar8 = (uint *)CONCAT22(unaff_SS,&local_12);
LAB_1598_03f0:
  uVar6 = FUN_12e0_4ad4(puVar8);
  return uVar6;
}


