
/* ==== FUN_13a0_1606 @ 13a0:1606 ==== 
 * signature: undefined __stdcall16far FUN_13a0_1606(void)
 * body: 13a0:1606-13a0:180d
 */

void __stdcall16far FUN_13a0_1606(undefined4 param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  long lVar7;
  undefined4 local_16;
  undefined4 local_12;
  byte local_d;
  undefined4 local_c;
  int local_8;
  undefined4 local_6;
  
  local_8 = *(int *)((int)param_1 + 0x18);
  local_6 = *(undefined4 *)((int)param_1 + 0x10);
  local_d = 0;
  if (DAT_1610_2e0d != '\0') {
    FUN_10b0_1742((int)param_1,param_1._2_2_);
    uVar6 = (undefined2)((ulong)local_6 >> 0x10);
    iVar3 = (int)local_6;
    if (*(char *)(iVar3 + 0x1700) != '\0') {
      FUN_10b0_0a6a(iVar3 + 0x12e4,uVar6,iVar3 + 0x12dc,uVar6,local_8 * 8 + iVar3 + 0xac8,uVar6);
    }
  }
  if ((0 < local_8) && (local_8 < 0x36)) {
    cVar2 = FUN_1020_0f0a(local_8,(int)local_6 + 0x1444);
    if (cVar2 == '\0') {
      uVar6 = (undefined2)((ulong)local_6 >> 0x10);
      local_12 = *(undefined4 *)((int)local_6 + local_8 * 0x18 + 0x5ea);
      iVar3 = *(int *)((int)local_6 + local_8 * 0x18 + 0x5ec);
      iVar5 = (int)local_12;
      if (0 < iVar5) {
        uVar6 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
        iVar4 = (int)*(undefined4 *)*DAT_1610_29f0;
        if (((iVar5 <= *(int *)(iVar4 + 8)) && (0 < iVar3)) &&
           (iVar3 <= *(int *)((int)*DAT_1610_0cc8 + *(int *)(iVar5 * 0x18 + iVar4 + 8) * 0x166 + 0xe
                             ))) {
          lVar7 = FUN_1010_02c0(iVar5,iVar3);
          local_c = CONCAT22((int)((ulong)lVar7 >> 0x10),(undefined2)local_c);
          if (lVar7 != 0) {
            cVar2 = FUN_1058_0bba();
            if (cVar2 != '\0') {
              cVar2 = FUN_1400_001c(local_12);
              if (((cVar2 != '\0') && (*(long *)((int)lVar7 + 0x10) != 0)) &&
                 (uVar1 = *(undefined4 *)*(undefined4 *)((int)lVar7 + 0x10),
                 *(long *)((int)uVar1 + 0x3e) != 0)) {
                FUN_14e0_0380(1,local_12);
                uVar6 = (undefined2)((ulong)local_6 >> 0x10);
                *(undefined1 *)((int)local_6 + 0x16ec) = 1;
                FUN_10d8_005a(local_8,(int)local_6,uVar6);
                uVar6 = (undefined2)((ulong)local_6 >> 0x10);
                iVar5 = (int)local_6;
                *(int *)(iVar5 + 0x16e6) = local_8;
                iVar3 = local_8 * 8 + iVar5;
                *(undefined4 *)(iVar5 + 0x16de) = *(undefined4 *)(iVar3 + 0xac8);
                *(undefined4 *)(iVar5 + 0x16e2) = *(undefined4 *)(iVar3 + 0xacc);
                local_d = 1;
                FUN_14e0_0654();
              }
            }
          }
        }
      }
    }
  }
  if (DAT_1610_2e0d == '\0') goto LAB_13a0_17f6;
  local_c = FUN_1010_0122(*(undefined4 *)((int)local_6 + 0x16e8));
  FUN_1010_0546(&local_16,unaff_SS);
  FUN_1010_0592(*(undefined4 *)0x9152);
  cVar2 = FUN_1020_0f0a(local_8,(int)local_6 + 0x143c);
  if (cVar2 == '\0') {
LAB_13a0_17da:
    uVar6 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    FUN_14d8_0afc(*(undefined2 *)((undefined4 *)DAT_1610_29f0 + 0x2c),
                  *(undefined2 *)((int)(undefined4 *)DAT_1610_29f0 + 0xae));
  }
  else if (local_c != 0) {
    iVar3 = (int)*(char *)((int)local_c + 0x31);
    cVar2 = FUN_1050_2096(1,iVar3,iVar3 >> 0xf);
    if (cVar2 != '\0') goto LAB_13a0_17da;
  }
  FUN_1010_0592(local_16);
LAB_13a0_17f6:
  *(uint *)((int)param_1 + 0x1a) = (uint)local_d;
  *(undefined2 *)((int)param_1 + 0x1c) = 0;
  return;
}


