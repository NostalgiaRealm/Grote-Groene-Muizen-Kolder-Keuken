
/* ==== FUN_1020_05e0 @ 1020:05e0 ==== 
 * signature: undefined __stdcall16far FUN_1020_05e0(void)
 * body: 1020:05e0-1020:09d5
 */

void __stdcall16far FUN_1020_05e0(void)

{
  long lVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  int iStack000c;
  undefined2 uStack000e;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 local_68 [12];
  long *local_5c;
  int local_12;
  undefined2 uStack_10;
  undefined4 local_e;
  char *local_a;
  undefined2 uStack_8;
  long *local_6;
  
  iVar2 = iStack000c;
  FUN_1020_0e76(iStack000c + 0x12ec,uStack000e);
  FUN_1020_0e76((int)(undefined2 *)&DAT_1610_1434 + iVar2,uStack000e);
  FUN_1020_0e76(iVar2 + 0x143c,uStack000e);
  FUN_1020_0e76((int)(undefined2 *)&DAT_1610_1484 + iVar2,uStack000e);
  FUN_1020_0e76(iVar2 + 0x147c,uStack000e);
  FUN_1020_0e76(iVar2 + 0x144c,uStack000e);
  FUN_1020_0e76((int)(undefined2 *)&DAT_1610_1454 + iVar2,uStack000e);
  FUN_1020_0e76((int)(undefined2 *)&DAT_1610_145c + iVar2,uStack000e);
  FUN_1020_0e76((int)(undefined2 *)&DAT_1610_1464 + iVar2,uStack000e);
  FUN_1020_0e76((int)(undefined2 *)&DAT_1610_146c + iVar2,uStack000e);
  FUN_1020_0e76((int)(undefined2 *)&DAT_1610_1474 + iVar2,uStack000e);
  local_a = (char *)(iVar2 + 0x678);
  uStack_8 = uStack000e;
  iVar7 = 6;
  _local_12 = CONCAT22(uStack000e,iVar2 + 0xaf8);
  do {
    cVar3 = FUN_1020_0f0a(iVar7,&stack0x0004,unaff_SS);
    if (cVar3 != '\0') {
      if (*local_a != '\0') {
        if ((*(int *)(local_a + 8) != 0) || ((local_a[0x14] & 0xc0U) != 0)) {
          FUN_1020_0e90(iVar7,(int)(undefined2 *)&DAT_1610_1434 + iVar2,uStack000e);
          local_6 = (long *)FUN_1010_02c0((int)*(undefined4 *)(local_a + 6),
                                          (int)((ulong)*(undefined4 *)(local_a + 6) >> 0x10));
          if ((local_6 != (long *)0x0) && (*local_6 != 0)) {
            lVar1 = *(long *)((int)*(undefined4 *)*local_6 + 4);
            local_e = lVar1;
            if (lVar1 != 0) {
              local_e._2_2_ = (undefined2)((ulong)lVar1 >> 0x10);
              uVar8 = local_e._2_2_;
              cVar3 = FUN_1218_0066(0x700,(int)lVar1,uVar8,(int)DAT_1610_29fc,
                                    (int)((ulong)DAT_1610_29fc >> 0x10));
              if (cVar3 != '\0') {
                FUN_1020_0e90(iVar7,(int)(undefined2 *)&DAT_1610_1474 + iVar2,uStack000e);
              }
            }
          }
        }
        FUN_1010_0db0(local_68,unaff_SS,iVar2,(int)((ulong)_iStack000c >> 0x10),0,0,0xc,iVar7);
        if (local_5c != (long *)0x0) {
          if ((*local_5c != 0) &&
             (local_e = *(long *)((int)*(undefined4 *)*local_5c + 4), local_e != 0)) {
            FUN_1020_0e90(iVar7,(int)(undefined2 *)&DAT_1610_1434 + iVar2,uStack000e);
            cVar3 = FUN_1218_0066(0x700,(int)local_e,(int)((ulong)local_e >> 0x10),
                                  (int)DAT_1610_29fc,(int)((ulong)DAT_1610_29fc >> 0x10));
            if (cVar3 != '\0') {
              FUN_1020_0e90(iVar7,(int)(undefined2 *)&DAT_1610_1474 + iVar2,uStack000e);
            }
          }
          uVar8 = (undefined2)((ulong)local_5c >> 0x10);
          if (*(char *)((int)(long *)local_5c + 0xe) == '\n') {
            lVar1 = ((long *)local_5c)[8];
            cVar3 = FUN_1050_2096(6,(int)lVar1,(int)((ulong)lVar1 >> 0x10));
            if (cVar3 != '\0') {
              FUN_1020_0e90(iVar7,(int)(undefined2 *)&DAT_1610_1434 + iVar2,uStack000e);
            }
            cVar3 = FUN_1050_2096(5,(int)((long *)local_5c)[8],
                                  (int)((ulong)((long *)local_5c)[8] >> 0x10));
            if (cVar3 == '\0') {
              iVar4 = (int)(undefined2 *)&DAT_1610_1484 + iVar2;
            }
            else {
              iVar4 = iVar2 + 0x147c;
            }
            FUN_1020_0e90(iVar7,iVar4,uStack000e);
          }
        }
        if (*(char *)(iVar2 + 0x1700) != '\0') {
          FUN_10b0_0a6a(iVar2 + 0x12e4,uStack000e,iVar2 + 0x12dc,uStack000e,(int)_local_12,
                        (int)((ulong)_local_12 >> 0x10));
        }
      }
    }
    _local_12 = CONCAT22(uStack_10,local_12 + 8);
    local_a = local_a + 0x18;
    iVar7 = iVar7 + 1;
  } while (iVar7 < 0x36);
  cVar3 = FUN_1020_0e50((int)_iStack000c + 0x1444,(int)((ulong)_iStack000c >> 0x10));
  if (cVar3 == '\0') {
    iVar2 = iStack000c;
    uVar8 = uStack000e;
    local_6c = (undefined4 *)CONCAT22(uStack000e,(undefined4 *)(iStack000c + 0x12ec));
    puVar5 = (undefined4 *)FUN_1028_0460();
    *local_6c = *puVar5;
    *(undefined4 *)(iVar2 + 0x12f0) = puVar5[1];
    iVar2 = iStack000c;
    uVar8 = uStack000e;
    local_70 = (undefined4 *)
               CONCAT22(uStack000e,(undefined4 *)((int)(undefined2 *)&DAT_1610_1484 + iStack000c));
    puVar5 = (undefined4 *)FUN_1028_0460();
    *local_70 = *puVar5;
    *(undefined4 *)((int)(undefined2 *)&DAT_1610_1488 + iVar2) = puVar5[1];
    iVar2 = iStack000c;
    uVar8 = uStack000e;
    local_74 = (undefined4 *)CONCAT22(uStack000e,(undefined4 *)(iStack000c + 0x147c));
    puVar5 = (undefined4 *)FUN_1028_0460();
    *local_74 = *puVar5;
    *(undefined4 *)((int)(undefined2 *)&DAT_1610_1480 + iVar2) = puVar5[1];
    iVar2 = iStack000c;
    uVar8 = uStack000e;
    local_78 = (undefined4 *)
               CONCAT22(uStack000e,(undefined4 *)((int)(undefined2 *)&DAT_1610_1434 + iStack000c));
    puVar5 = (undefined4 *)FUN_1028_0460();
    *local_78 = *puVar5;
    *(undefined4 *)((int)(undefined2 *)&DAT_1610_1438 + iVar2) = puVar5[1];
    iVar2 = iStack000c;
    uVar8 = uStack000e;
    local_7c = (undefined4 *)CONCAT22(uStack000e,(undefined4 *)(iStack000c + 0x144c));
    puVar5 = (undefined4 *)FUN_1028_0460();
    *local_7c = *puVar5;
    *(undefined4 *)((int)(undefined2 *)&DAT_1610_1450 + iVar2) = puVar5[1];
    iVar2 = iStack000c;
    uVar8 = uStack000e;
    local_80 = (undefined4 *)
               CONCAT22(uStack000e,(undefined4 *)((int)(undefined2 *)&DAT_1610_1454 + iStack000c));
    puVar5 = (undefined4 *)FUN_1028_0460();
    *local_80 = *puVar5;
    *(undefined4 *)((int)(undefined2 *)&DAT_1610_1458 + iVar2) = puVar5[1];
    iVar2 = iStack000c;
    uVar8 = uStack000e;
    local_84 = (undefined4 *)
               CONCAT22(uStack000e,(undefined4 *)((int)(undefined2 *)&DAT_1610_145c + iStack000c));
    puVar5 = (undefined4 *)FUN_1028_0460();
    *local_84 = *puVar5;
    *(undefined4 *)((int)(undefined2 *)&DAT_1610_1460 + iVar2) = puVar5[1];
    iVar2 = iStack000c;
    uVar8 = uStack000e;
    local_88 = (undefined4 *)
               CONCAT22(uStack000e,(undefined4 *)((int)(undefined2 *)&DAT_1610_1464 + iStack000c));
    puVar5 = (undefined4 *)FUN_1028_0460();
    *local_88 = *puVar5;
    *(undefined4 *)((int)(undefined2 *)&DAT_1610_1468 + iVar2) = puVar5[1];
    iVar2 = iStack000c;
    uVar8 = uStack000e;
    puVar5 = (undefined4 *)((int)(undefined2 *)&DAT_1610_146c + iStack000c);
    puVar6 = (undefined4 *)FUN_1028_0460();
    *puVar5 = *puVar6;
    *(undefined4 *)((int)(undefined2 *)&DAT_1610_1470 + iVar2) = puVar6[1];
  }
  return;
}


