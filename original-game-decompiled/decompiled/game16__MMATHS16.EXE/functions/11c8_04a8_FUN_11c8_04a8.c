
/* ==== FUN_11c8_04a8 @ 11c8:04a8 ==== 
 * signature: undefined __stdcall16far FUN_11c8_04a8(void)
 * body: 11c8:04a8-11c8:04ce;11c8:050e-11c8:0528;11c8:052a-11c8:05ac;11c8:05ae-11c8:05c4;11c8:05c6-11c8:0620;11c8:0622-11c8:0676;11c8:0678-11c8:06b4;11c8:06b6-11c8:06f2;11c8:06f4-11c8:0728
 */

void __stdcall16far FUN_11c8_04a8(int *param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  long lVar6;
  uint uVar7;
  undefined4 local_6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  piVar3 = (int *)param_1;
  iVar1 = *param_1;
  local_6._2_2_ = piVar3[1];
  switch(piVar3[4]) {
  case 4:
    cVar2 = FUN_1088_0744(iVar1,local_6._2_2_);
    if (cVar2 != '\0') {
      return;
    }
    break;
  case 5:
    cVar2 = FUN_1088_0744(iVar1,local_6._2_2_);
    if (cVar2 == '\0') {
      FUN_1050_248e(piVar3,uVar4);
    }
    uVar5 = *(undefined4 *)(piVar3 + 2);
    uVar7 = 0;
    goto LAB_11c8_0548;
  case 7:
  case 8:
  case 9:
  case 0x12:
  case 0x13:
    cVar2 = FUN_1088_0744(iVar1,local_6._2_2_);
    if (cVar2 == '\0') {
      FUN_1040_0b0e(piVar3,uVar4);
      return;
    }
    break;
  case 10:
    *(undefined4 *)piVar3[5] = 0x736e6420;
    *(undefined4 *)((int)*(undefined4 *)(piVar3 + 5) + 4) = 0;
    piVar3[0xe] = 0;
    piVar3[0xd] = 0;
    return;
  case 0xb:
    (piVar3 + 0xd)[0] = 0x6420;
    (piVar3 + 0xd)[1] = 0x736e;
    return;
  case 0xe:
    FUN_1050_248e(piVar3,uVar4);
    uVar5 = *(undefined4 *)(piVar3 + 2);
    lVar6 = 0x10001;
    goto LAB_11c8_054a;
  case 0x10:
    cVar2 = FUN_1088_0744(iVar1,local_6._2_2_);
    if (cVar2 == '\0') {
      FUN_13e0_0abc(1,0x736e6420,*(undefined4 *)(iVar1 + 0x14),piVar3,uVar4);
      return;
    }
    local_6 = FUN_1078_14be(1);
    FUN_13e0_0abc(1,0x736e6420,local_6,piVar3,uVar4);
    FUN_10c0_10be(&local_6,unaff_SS);
    return;
  case 0x11:
    FUN_1050_248e(piVar3,uVar4);
    cVar2 = FUN_1088_0744(iVar1,local_6._2_2_);
    if (cVar2 != '\0') {
      FUN_10c0_10be(iVar1 + 0x14,local_6._2_2_);
    }
    uVar5 = *(undefined4 *)(piVar3 + 2);
    uVar7 = 1;
LAB_11c8_0548:
    lVar6 = (ulong)uVar7 << 0x10;
LAB_11c8_054a:
    FUN_1210_14ac(lVar6,uVar5);
    return;
  case 0x15:
    cVar2 = FUN_1088_0744(iVar1,local_6._2_2_);
    if ((cVar2 == '\0') && ((*(byte *)(iVar1 + 0xd) & 8) == 0)) {
      uVar5 = FUN_13e0_0884(piVar3,uVar4);
      goto LAB_11c8_0718;
    }
    break;
  case 0x1e:
    iVar1 = piVar3[5];
    local_6._2_2_ = piVar3[6];
    FUN_1050_248e(piVar3,uVar4);
    if ((*(long *)(piVar3 + 0xd) != -0x7ffbf445) && (*(long *)(piVar3 + 0xd) != -0x7ffbf444)) {
      return;
    }
    uVar5 = FUN_13a0_18c2(iVar1,local_6._2_2_,*(undefined4 *)(piVar3 + 2));
    goto LAB_11c8_0718;
  case 0x1f:
    iVar1 = piVar3[5];
    local_6._2_2_ = piVar3[6];
    FUN_1050_248e(piVar3,uVar4);
    if ((*(long *)(piVar3 + 0xd) != -0x7ffbf445) && (*(long *)(piVar3 + 0xd) != -0x7ffbf444)) {
      return;
    }
    uVar5 = FUN_13a0_1960(iVar1,local_6._2_2_,*(undefined4 *)(piVar3 + 2));
    goto LAB_11c8_0718;
  case 0x22:
    FUN_1050_248e(piVar3,uVar4);
    if (*(long *)(piVar3 + 0xd) != -0x7ffbf82b) {
      return;
    }
    uVar5 = FUN_13a0_1a54(*(undefined4 *)(piVar3 + 5),*(undefined4 *)(piVar3 + 2));
LAB_11c8_0718:
    piVar3[0xd] = (int)uVar5;
    piVar3[0xe] = (int)((ulong)uVar5 >> 0x10);
    return;
  }
  FUN_1050_248e(piVar3,uVar4);
  return;
}


