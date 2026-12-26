
/* ==== FUN_12b0_156e @ 12b0:156e ==== 
 * signature: undefined __stdcall16far FUN_12b0_156e(void)
 * body: 12b0:156e-12b0:15ee;12b0:15f0-12b0:163c;12b0:163e-12b0:16c2;12b0:16c4-12b0:1930;12b0:1932-12b0:19c0;12b0:19c2-12b0:1a2c;12b0:1a2e-12b0:1a4f
 */

undefined2 __stdcall16far FUN_12b0_156e(int param_1,int param_2)

{
  undefined4 *puVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 unaff_SS;
  undefined4 uVar16;
  undefined1 local_92 [128];
  undefined4 *local_12;
  int local_10;
  undefined2 local_e;
  undefined4 local_c;
  int local_8;
  uint local_6;
  uint local_4;
  
  local_8 = FUN_1250_0334(0x1610);
  if ((local_8 == param_2) && (param_1 == 0)) {
    local_8 = 0;
  }
  FUN_1250_0422(param_2);
  uVar13 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
  iVar10 = (int)*(undefined4 *)&DAT_1610_083e;
  local_10 = *(int *)(iVar10 + 6);
  if (*(int *)*(undefined4 *)&DAT_1610_29bc == 0) {
    uVar14 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
    iVar11 = (int)*(undefined4 *)&DAT_1610_083e;
    if ((*(int *)(iVar11 + 0x194) != 0) ||
       ((param_1 == 0 && (*(long *)(iVar11 + 0x18c) < *(long *)(iVar11 + 400))))) {
      if (*(int *)(iVar11 + 0x196) == 0) {
        local_12 = (undefined4 *)*(undefined2 *)(iVar10 + 4);
        uVar16 = FUN_1138_0044(0x7000,0);
        iVar10 = (int)((ulong)uVar16 >> 0x10);
        *(int *)(undefined4 *)&DAT_1610_0832 = (int)uVar16;
        *(int *)((int)(undefined4 *)&DAT_1610_0832 + 2) = iVar10;
        if (iVar10 != 0 || *(int *)&DAT_1610_0832 != 0) {
          FUN_12b0_1314(0,0x35e,0x1370,0,0);
          if ((param_1 == 0) &&
             (uVar13 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10),
             iVar10 = (int)*(undefined4 *)&DAT_1610_083e,
             *(long *)(iVar10 + 0x18c) < *(long *)(iVar10 + 400))) {
            *(undefined2 *)0x2764 = 1;
          }
          else {
            *(undefined2 *)0x2764 = 0;
            FUN_12b0_1314(1,0x346,0x1370,0,0);
          }
          if ((*(int *)0x2764 == 0) || (param_1 != 0)) {
            uVar13 = *(undefined2 *)((int)*(undefined4 *)&DAT_1610_083e + 0x8a);
          }
          else {
            uVar13 = FUN_1370_0784();
          }
          *(undefined2 *)&DAT_1610_2762 = uVar13;
          *(undefined2 *)&DAT_1610_2748 = 2;
          *(undefined4 *)&DAT_1610_274c = 0;
          *(undefined2 *)&DAT_1610_274a = 0;
          *(undefined2 *)&DAT_1610_2750 = 0;
          *(undefined4 *)&DAT_1610_2756 = 0;
          FUN_12b0_1314(0,0x718,0x1370,0x6f8,0x1370);
          if (*(int *)0x2764 == 0) {
            uVar13 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
            iVar10 = (int)*(undefined4 *)&DAT_1610_083e;
            *(long *)&DAT_1610_2744 = *(long *)(iVar10 + 0x18c) - *(long *)(iVar10 + 0x198);
            *(undefined4 *)&DAT_1610_2756 = *(undefined4 *)(iVar10 + 0x18c);
          }
          else {
            uVar8 = *(uint *)&DAT_1610_274a / 0xc;
            local_c = FUN_1138_03fa(uVar8 * 8,
                                    (CARRY2(uVar8,uVar8) * '\x02' + CARRY2(uVar8 * 2,uVar8 * 2)) *
                                    '\x02' + CARRY2(uVar8 * 4,uVar8 * 4));
            uVar13 = (undefined2)local_c;
            if (local_c == 0) {
              FUN_1130_0c7c((int)*(undefined4 *)&DAT_1610_0832,
                            (int)((ulong)*(undefined4 *)&DAT_1610_0832 >> 0x10));
              if (*(int *)((int)*(undefined4 *)&DAT_1610_083e + 0x8a) != *(int *)&DAT_1610_2762) {
                FUN_12a8_01fa(*(int *)&DAT_1610_2762);
                LSTRCPY(0x12a8,(int)*(undefined4 *)&DAT_1610_083e + 10,
                        (int)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10),local_92);
                iVar10 = LSTRLEN((uint *)&UINT_1610_1740,local_92);
                local_92[iVar10 + -1] = 0x32;
                FUN_1600_061e(local_92,unaff_SS);
              }
              goto LAB_12b0_1a2e;
            }
            *(undefined2 *)0x275e = uVar13;
            *(undefined2 *)0x2760 = (int)((ulong)local_c >> 0x10);
            FUN_12b0_1314(0,0x75e,0x1370,0,0);
            switchD_1008:30d5::caseD_28(uVar13,local_c._2_2_,uVar8,8,0x7bc,0x1370);
            *(undefined4 *)&DAT_1610_2744 = 0;
            *(undefined2 *)(undefined4 *)&DAT_1610_2756 = 0x100;
            *(undefined2 *)((int)(undefined4 *)&DAT_1610_2756 + 2) = 0;
            uVar15 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
            iVar10 = (int)*(undefined4 *)&DAT_1610_083e;
            uVar14 = *(undefined2 *)(iVar10 + 0x1b2);
            bVar9 = (byte)((uint)uVar14 >> 8);
            FUN_1220_0812(0,CONCAT11(bVar9 + 1,(char)uVar14),
                          *(int *)(iVar10 + 0x1b4) + (uint)(0xfe < bVar9),
                          *(undefined2 *)&DAT_1610_2762);
            local_e = 0;
            *(undefined2 *)0x275e = uVar13;
            *(undefined2 *)0x2760 = local_c._2_2_;
            uVar6 = uVar8;
            uVar7 = uVar8;
            uVar3 = local_6;
            uVar4 = local_4;
            for (; local_4 = uVar7, local_6 = uVar6, uVar8 != 0; uVar8 = uVar8 - 1) {
              puVar1 = (undefined4 *)*(undefined4 *)0x275e;
              FUN_1370_0396((int)((undefined4 *)puVar1)[1],
                            (int)((ulong)((undefined4 *)puVar1)[1] >> 0x10),(int)*puVar1,
                            (int)((ulong)*puVar1 >> 0x10));
              *(int *)0x275e = *(int *)0x275e + 8;
              uVar6 = local_6;
              uVar7 = local_4;
              uVar3 = local_6;
              uVar4 = local_4;
            }
            local_6 = uVar3;
            local_4 = uVar4;
            FUN_1138_005a((int)local_c,(int)((ulong)local_c >> 0x10));
          }
          FUN_1370_018e();
          FUN_1220_0812(0,*(long *)((int)*(undefined4 *)&DAT_1610_083e + 0x1b2) +
                          *(long *)&DAT_1610_2756,*(undefined2 *)&DAT_1610_2762);
          FUN_1370_04b2();
          *(undefined2 *)0x2752 = *(undefined2 *)&DAT_1610_2748;
          FUN_12b0_1314(0,0,0,0x5c2,0x1370);
          *(undefined2 *)&DAT_1610_2754 = 0;
          FUN_12b0_1314(0,0x614,0x1370,0,0);
          FUN_12b0_1314(0,0x69a,0x1370,0,0);
          uVar13 = 0x1130;
          FUN_1130_0c7c((int)*(undefined4 *)&DAT_1610_0832,
                        (int)((ulong)*(undefined4 *)&DAT_1610_0832 >> 0x10));
          *(undefined4 *)&DAT_1610_0832 = 0;
          if (*(int *)0x2764 == 0) {
            uVar13 = 1;
            if (param_1 == 0) {
              FUN_12b0_1314(0,0x15a,0x10f8,0,0);
              FUN_12b0_052c();
            }
            else {
              uVar14 = FUN_1600_1480(*(undefined2 *)((int)*(undefined4 *)&DAT_1610_083e + 0x8a));
              FUN_1600_05ae(uVar14);
            }
          }
          else {
            uVar15 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
            iVar10 = (int)*(undefined4 *)&DAT_1610_083e;
            uVar14 = *(undefined2 *)(iVar10 + 0x8a);
            local_4 = *(uint *)(iVar10 + 8);
            if (*(int *)(iVar10 + 0x8a) != *(int *)&DAT_1610_01c8) {
              uVar13 = 0x12a8;
              FUN_12a8_01fa(*(undefined2 *)(iVar10 + 0x8a));
            }
            puVar5 = local_12;
            *(undefined2 *)((int)*(undefined4 *)&DAT_1610_083e + 0x8a) = 0;
            if (param_1 == 0) {
              FUN_1600_061e((int)*(undefined4 *)&DAT_1610_083e + 10,
                            (int)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10));
              FUN_12a8_01fa(*(undefined2 *)&DAT_1610_2762);
              LSTRCPY(0x12a8,(int)*(undefined4 *)&DAT_1610_083e + 10,
                      (int)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10),local_92);
              iVar10 = LSTRLEN((uint *)&UINT_1610_1740,local_92);
              local_92[iVar10 + -1] = 0x32;
              FUN_1600_063a((int)*(undefined4 *)&DAT_1610_083e + 10,
                            (int)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10),local_92,unaff_SS);
              FUN_12b0_1314(0,0x15a,0x10f8,0,0);
              FUN_12b0_052c();
            }
            else {
              LSTRCPY(uVar13,(int)*(undefined4 *)&DAT_1610_083e + 10,
                      (int)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10),local_92);
              FUN_12b0_052c();
              *(undefined2 *)&DAT_1610_0216 = uVar14;
              *(uint *)&DAT_1610_083c = local_4;
              FUN_10f8_0e4c(local_92,unaff_SS,local_92,unaff_SS);
              FUN_1278_0528(0,0,0,local_92,unaff_SS);
              puVar1 = (undefined4 *)*(undefined4 *)&DAT_1610_083e;
              uVar13 = (undefined2)((ulong)puVar1 >> 0x10);
              puVar12 = (undefined4 *)puVar1;
              if ((*(undefined4 **)(puVar12 + 1) != puVar5) ||
                 (*(int *)((int)puVar12 + 6) != local_10)) {
                if (puVar12[1] == 0) {
                  *(undefined4 *)&DAT_1610_0838 = *puVar1;
                }
                else {
                  *(undefined4 *)puVar12[1] = *puVar1;
                }
                plVar2 = (long *)*(undefined4 *)&DAT_1610_083e;
                if (*plVar2 != 0) {
                  *(long *)((int)*plVar2 + 4) = ((long *)plVar2)[1];
                }
                if (local_10 == 0 && puVar5 == (undefined4 *)0x0) {
                  *(undefined4 *)*(undefined4 *)&DAT_1610_083e = *(undefined4 *)&DAT_1610_0838;
                  *(undefined4 *)((int)*(undefined4 *)&DAT_1610_083e + 4) = 0;
                  *(undefined4 *)&DAT_1610_0838 = *(undefined4 *)&DAT_1610_083e;
                }
                else {
                  *(undefined4 *)*(undefined4 *)&DAT_1610_083e = *puVar5;
                  uVar13 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
                  iVar10 = (int)*(undefined4 *)&DAT_1610_083e;
                  *(undefined2 *)(iVar10 + 4) = puVar5;
                  *(int *)(iVar10 + 6) = local_10;
                  *puVar5 = *(undefined4 *)&DAT_1610_083e;
                }
                plVar2 = (long *)*(undefined4 *)&DAT_1610_083e;
                if (*plVar2 != 0) {
                  uVar13 = (undefined2)((ulong)*plVar2 >> 0x10);
                  iVar10 = (int)*plVar2;
                  *(undefined2 *)(iVar10 + 4) = (long *)plVar2;
                  *(undefined2 *)(iVar10 + 6) = (int)((ulong)plVar2 >> 0x10);
                }
              }
            }
            uVar13 = 1;
          }
          goto LAB_12b0_1a39;
        }
LAB_12b0_1a2e:
        *(undefined2 *)*(undefined4 *)&DAT_1610_29bc = 0xff94;
      }
      else {
        *(undefined2 *)*(undefined4 *)&DAT_1610_29bc = 0xff39;
      }
    }
  }
  uVar13 = 0;
LAB_12b0_1a39:
  if (local_8 != 0) {
    FUN_1250_0422(local_8);
  }
  return uVar13;
}


