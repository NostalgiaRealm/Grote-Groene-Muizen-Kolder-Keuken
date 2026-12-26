
/* ==== FUN_1178_0bcc @ 1178:0bcc ==== 
 * signature: undefined __stdcall16far FUN_1178_0bcc(void)
 * body: 1178:0bcc-1178:0c01;1178:0c52-1178:0d2e;1178:0d30-1178:0d54;1178:0d56-1178:0dc8;1178:0dca-1178:0e18;1178:0e1a-1178:0e9e;1178:0ea0-1178:0ef6;1178:0ef8-1178:0f80;1178:0f82-1178:0fbf
 */

/* WARNING: Removing unreachable block (ram,0x11780c94) */
/* WARNING: Removing unreachable block (ram,0x11780f1b) */

void __stdcall16far FUN_1178_0bcc(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  long lVar9;
  undefined4 uVar10;
  long local_a;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  piVar5 = (int *)param_1;
  cVar4 = FUN_1178_13ca(*(undefined4 *)(piVar5 + 2));
  iVar6 = *param_1;
  iVar1 = piVar5[1];
  switch(piVar5[4]) {
  case 0:
    local_a = *(long *)(piVar5 + 0xb);
    lVar9 = FUN_10d0_0d96(*(undefined4 *)(piVar5 + 5));
    if (6 < local_a) {
      local_a = 6;
    }
    if (lVar9 < 0x4be) {
      local_a = 4;
    }
    DAT_1610_2d6a = FUN_1078_1d74(local_a,iVar6 + 0x30,iVar1,*(undefined4 *)(piVar5 + 5));
    uVar8 = FUN_1148_1962();
    *(undefined2 *)(iVar6 + 0x34) = uVar8;
    if (lVar9 < 0x4be) {
      *(int *)(iVar6 + 0x34) = *(char *)(iVar6 + 0x30) * 0xf;
    }
    *(long *)(piVar5 + 0xb) = *(long *)(piVar5 + 0xb) - local_a;
    cVar4 = FUN_1178_13ca(*(undefined4 *)(piVar5 + 2));
    if ((cVar4 != '\0') || (*(long *)(piVar5 + 0xb) < 1)) {
      *(undefined4 *)(iVar6 + 0x14) = 0;
      return;
    }
    break;
  case 1:
    (piVar5 + 0xd)[0] = 0;
    (piVar5 + 0xd)[1] = 0;
    if (cVar4 == '\0') {
      FUN_1408_0000(piVar5,uVar7);
    }
    *(long *)(piVar5 + 0xd) = *(long *)(piVar5 + 0xd) + 6;
    return;
  case 2:
    uVar8 = FUN_1148_1962();
    *(undefined2 *)(iVar6 + 0x34) = uVar8;
    DAT_1610_2d6a = FUN_1410_037c(6,CONCAT22(iVar1,iVar6 + 0x30),*(undefined4 *)(piVar5 + 5));
    uVar7 = FUN_1148_1962();
    *(undefined2 *)(iVar6 + 0x34) = uVar7;
    iVar6 = 0;
    if (DAT_1610_2d6a != 0) {
      return;
    }
    goto joined_r0x11780dc2;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0x12:
  case 0x13:
  case 0x16:
  case 0x1a:
  case 0x1d:
    iVar6 = DAT_1610_2d6a;
joined_r0x11780dc2:
    DAT_1610_2d6a = iVar6;
    if (cVar4 != '\0') {
      return;
    }
    break;
  case 10:
    *(undefined4 *)piVar5[5] = 0;
    if (cVar4 == '\0') {
      *(undefined4 *)piVar5[5] = 0x584d4544;
      uVar8 = (undefined2)((ulong)*(undefined4 *)(piVar5 + 5) >> 0x10);
      iVar6 = (int)*(undefined4 *)(piVar5 + 5);
      *(undefined2 *)(iVar6 + 6) = 0;
      *(undefined2 *)(iVar6 + 4) = 0;
    }
    goto LAB_1178_0e07;
  case 0xb:
    (piVar5 + 0xd)[0] = 0x726e;
    (piVar5 + 0xd)[1] = 0x4354;
    return;
  case 0xc:
  case 0xd:
  case 0xf:
  case 0x23:
  case 0x27:
    if (cVar4 != '\0') goto LAB_1178_0c56;
    break;
  case 0xe:
    if (*(long *)(piVar5 + 5) != 0) {
      FUN_1408_0000(piVar5,uVar7);
      *(undefined1 *)(iVar6 + 0x33) = 0;
      return;
    }
    *(undefined1 *)(iVar6 + 0x33) = 3;
    *(undefined1 *)(iVar6 + 0x30) = 0;
    *(undefined1 *)(iVar6 + 0x31) = 0;
    *(undefined1 *)(iVar6 + 0x32) = 1;
    FUN_13e0_0cd2(piVar5,uVar7);
    *(undefined4 *)(iVar6 + 0x14) = 0;
    return;
  case 0x10:
    (piVar5 + 0xd)[0] = 1;
    (piVar5 + 0xd)[1] = 0;
    DAT_1610_2d6a = FUN_1370_1ee4(iVar6 + 0x30,iVar1,0x4354726e,6);
    if (DAT_1610_2d6a == 0) {
      if (cVar4 == '\0') {
        FUN_1408_0000(piVar5,uVar7);
      }
      else {
        FUN_13e0_0a62(*(undefined4 *)param_1);
      }
    }
    if (DAT_1610_2d6a != 0) {
      return;
    }
LAB_1178_0e07:
    (piVar5 + 0xd)[0] = 0;
    (piVar5 + 0xd)[1] = 0;
    return;
  case 0x11:
    puVar2 = (undefined4 *)piVar5[5];
    iVar3 = piVar5[6];
    local_a = FUN_1010_0140(puVar2,iVar3);
    if (6 < local_a) {
      local_a = 6;
    }
    FUN_1120_0d42(local_a,iVar6 + 0x30,iVar1,*puVar2);
    FUN_1080_0e30(puVar2,iVar3);
    cVar4 = FUN_1178_13ca(*(undefined4 *)(piVar5 + 2));
    if (cVar4 != '\0') {
      FUN_13e0_0c5e(*(undefined4 *)(piVar5 + 2),*(undefined4 *)param_1);
      *(undefined4 *)(iVar6 + 0x14) = 0;
      return;
    }
    break;
  default:
LAB_1178_0c56:
    FUN_1050_248e(param_1);
    return;
  case 0x15:
    if (cVar4 != '\0') goto LAB_1178_0e07;
    break;
  case 0x18:
  case 0x1b:
    goto switchD_1178_0bfd_caseD_18;
  case 0x22:
    FUN_1050_248e(piVar5,uVar7);
    if (*(long *)(piVar5 + 0xd) == -0x7ffbf82b) {
      uVar10 = FUN_13e8_1bc0(piVar5,uVar7);
      piVar5[0xd] = (int)uVar10;
      piVar5[0xe] = (int)((ulong)uVar10 >> 0x10);
    }
    goto switchD_1178_0bfd_caseD_18;
  }
  FUN_1408_0000(param_1);
switchD_1178_0bfd_caseD_18:
  return;
}


