
/* ==== FUN_1050_248e @ 1050:248e ==== 
 * signature: undefined __stdcall16far FUN_1050_248e(void)
 * body: 1050:248e-1050:24b4;1050:2508-1050:2518;1050:251a-1050:2532;1050:2534-1050:259e;1050:25a0-1050:25be;1050:25c0-1050:2612;1050:2614-1050:2726;1050:2728-1050:2752;1050:2754-1050:27be;1050:27c0-1050:27cc;1050:27ce-1050:27ee
 */

void __stdcall16far FUN_1050_248e(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  int iVar5;
  long *plVar6;
  int *piVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  int unaff_SS;
  undefined4 *puVar10;
  undefined4 uVar11;
  long lVar12;
  undefined1 local_2c [4];
  undefined1 local_28 [26];
  undefined4 local_e;
  int local_8;
  undefined4 local_6;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  piVar7 = (int *)param_1;
  iVar3 = *param_1;
  local_6._2_2_ = piVar7[1];
  switch(piVar7[4]) {
  case 1:
  case 8:
  case 0x13:
  case 0x28:
  case 0x29:
    (piVar7 + 0xd)[0] = 0;
    (piVar7 + 0xd)[1] = 0;
    break;
  case 3:
    FUN_1150_0248(1,(int)*(undefined4 *)(piVar7 + 5),
                  (int)((ulong)*(undefined4 *)(piVar7 + 5) >> 0x10),piVar7,uVar8);
    break;
  case 4:
    FUN_13e0_08a2(1,0,(int)*(undefined4 *)(iVar3 + 0x14),
                  (int)((ulong)*(undefined4 *)(iVar3 + 0x14) >> 0x10),
                  (int)*(undefined4 *)(piVar7 + 5),(int)((ulong)*(undefined4 *)(piVar7 + 5) >> 0x10)
                  ,piVar7,uVar8);
    break;
  case 5:
    puVar10 = (undefined4 *)FUN_1078_14d4(*(undefined4 *)(piVar7 + 2));
    local_6._2_2_ = (int)((ulong)puVar10 >> 0x10);
    FUN_1078_1d48(*(int *)((undefined4 *)puVar10 + 2),*(int *)((undefined4 *)puVar10 + 2) >> 0xf,
                  (int)*puVar10,(int)((ulong)*puVar10 >> 0x10),local_2c,unaff_SS);
    piVar7[5] = (int)local_2c;
    piVar7[6] = unaff_SS;
    piVar7[4] = 3;
    goto LAB_1050_2570;
  case 6:
    FUN_1410_0042((int)DAT_1610_2adc,(int)((ulong)DAT_1610_2adc >> 0x10),local_28,unaff_SS);
    piVar7[5] = (int)local_28;
    piVar7[6] = unaff_SS;
    piVar7[4] = 4;
LAB_1050_2570:
    FUN_1040_0998(piVar7,uVar8);
    break;
  case 7:
    piVar7[4] = 5;
    FUN_1040_0998(piVar7,uVar8);
    lVar12 = (long)DAT_1610_2d6a;
    goto LAB_1050_25b1;
  case 0xc:
    FUN_1188_0646(piVar7,uVar8);
    break;
  case 0xd:
    FUN_1048_05e2(*(undefined4 *)(piVar7 + 2));
    iVar5 = local_6._2_2_;
    FUN_10c0_10be(iVar3 + 0x14,local_6._2_2_);
    *(byte *)(iVar3 + 0xd) = *(byte *)(iVar3 + 0xd) & 0xf7;
    break;
  case 0xe:
    FUN_13e0_0cd2(piVar7,uVar8);
    break;
  case 0xf:
    FUN_13e0_0e10(piVar7,uVar8);
    break;
  case 0x11:
    FUN_13e0_0cfa(piVar7,uVar8);
    return;
  case 0x15:
    (piVar7 + 0xd)[0] = 0x40;
    (piVar7 + 0xd)[1] = 0;
    if (((*(byte *)(iVar3 + 0xd) & 8) != 0) && (*(long *)(iVar3 + 0x14) != 0)) {
      uVar11 = FUN_1018_045e(*(undefined4 *)(iVar3 + 0x14));
      puVar1 = (uint *)(piVar7 + 0xd);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + (uint)uVar11;
      piVar7[0xe] = piVar7[0xe] + (int)((ulong)uVar11 >> 0x10) + (uint)CARRY2(uVar2,(uint)uVar11);
      return;
    }
    break;
  case 0x17:
    FUN_1010_0d48(0,0,0,0,*(undefined4 *)(piVar7 + 0xb));
    (piVar7 + 0xd)[0] = -0x32;
    (piVar7 + 0xd)[1] = -1;
    return;
  case 0x1e:
    plVar4 = *(long **)(piVar7 + 5);
    local_8 = (int)((ulong)plVar4 >> 0x10);
    plVar6 = (long *)plVar4;
    if ((*plVar4 == 0x240) && (plVar6[1] == 0x243)) {
      local_e = 0;
      lVar12 = FUN_1450_05b0(&local_e,unaff_SS,*(undefined4 *)(piVar7 + 2));
      if ((local_e != 0) && (lVar12 == 0)) {
        plVar6[2] = local_e;
      }
    }
    else {
      plVar6[2] = 0;
      lVar12 = -0x7ffbf445;
    }
    goto LAB_1050_25b1;
  case 0x1f:
    local_6 = *(long **)(piVar7 + 5);
    uVar9 = (undefined2)((ulong)local_6 >> 0x10);
    plVar6 = (long *)local_6;
    if ((*local_6 == 0x240) && (plVar6[1] == 0x243)) {
      local_e = CONCAT22(*(undefined2 *)((int)plVar6 + 10),(undefined2)local_e);
      uVar11 = FUN_1450_0736((int)plVar6[2],*(undefined2 *)((int)plVar6 + 10),
                             *(undefined4 *)(piVar7 + 2));
    }
    else {
      uVar11 = 0x80040bbb;
    }
    local_8 = (int)((ulong)uVar11 >> 0x10);
    piVar7[0xd] = (int)uVar11;
    goto LAB_1050_273c;
  case 0x20:
    lVar12 = FUN_1450_18d8(*(undefined4 *)(piVar7 + 5));
    goto LAB_1050_25b1;
  case 0x21:
    local_6 = *(long **)(piVar7 + 5);
    lVar12 = FUN_1040_0ab2(0,0,(int)local_6,(int)((ulong)local_6 >> 0x10),0x1f,
                           *(undefined4 *)(piVar7 + 2));
    local_8 = (int)((ulong)lVar12 >> 0x10);
    if (lVar12 == 0) {
      lVar12 = FUN_1040_0ab2(0,0,(int)local_6,(int)((ulong)local_6 >> 0x10),0x20,
                             *(undefined4 *)(piVar7 + 2));
    }
    local_8 = (int)((ulong)lVar12 >> 0x10);
    piVar7[0xd] = (int)lVar12;
LAB_1050_273c:
    piVar7[0xe] = local_8;
    return;
  case 0x22:
    lVar12 = FUN_11f8_060c((int)*(undefined4 *)(piVar7 + 5),
                           (int)((ulong)*(undefined4 *)(piVar7 + 5) >> 0x10),
                           *(undefined4 *)(piVar7 + 2));
    goto LAB_1050_25b1;
  case 0x23:
    (piVar7 + 0xd)[0] = 0x7df;
    (piVar7 + 0xd)[1] = -0x7ffc;
    return;
  case 0x24:
    lVar12 = FUN_13e0_0e86(*(undefined4 *)(piVar7 + 2));
    goto LAB_1050_25b1;
  case 0x25:
    lVar12 = FUN_13e0_0e8c((int)*(undefined4 *)(piVar7 + 5),
                           (int)((ulong)*(undefined4 *)(piVar7 + 5) >> 0x10),
                           *(undefined4 *)(piVar7 + 2));
LAB_1050_25b1:
    piVar7[0xd] = (int)lVar12;
    piVar7[0xe] = (int)((ulong)lVar12 >> 0x10);
  }
  return;
}


