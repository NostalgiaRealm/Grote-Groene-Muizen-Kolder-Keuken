
/* ==== F12 @ 1008:e32a ==== 
 * signature: undefined __stdcall16far F12(void)
 * body: 1008:e32a-1008:e38a;1008:e3cb-1008:e5dc
 */

uint __stdcall16far F12(undefined4 param_1)

{
  byte bVar1;
  ulong uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  uint extraout_DX_02;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  bool bVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined1 local_210 [512];
  uint local_10;
  uint local_e;
  undefined4 local_c;
  int local_8;
  undefined4 local_6;
  
  local_6 = GETWINFLAGS();
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar7 = (int)param_1;
  uVar6 = *(uint *)(iVar7 + 0x1a);
  local_c = (char *)CONCAT22(uVar6,*(undefined2 *)(iVar7 + 0x18));
  pcVar3 = (char *)FUN_1010_2256(local_210);
  local_c = (char *)CONCAT22(uVar6,pcVar3);
  uVar8 = 0;
  puVar15 = local_210;
  local_e = thunk_FUN_1000_0f30(puVar15);
  uVar14 = CONCAT22(uVar6,local_6._2_2_);
  iVar5 = (int)local_6;
  uVar11 = 0x1008;
  iVar4 = iVar5;
  uVar2 = local_6;
  switch(local_e & 0x1f) {
  case 0:
    bVar12 = DAT_1018_08f6 == 0;
    break;
  case 1:
    uVar14 = GETDC(0x1008,*(undefined2 *)(iVar7 + 2));
    local_6._2_2_ = (int)uVar14;
    iVar4 = (int)local_6;
    if (local_6._2_2_ != 0) {
      iVar5 = GETDEVICECAPS(0x1088,0xe);
      iVar4 = GETDEVICECAPS(0x1088,0xc);
      RELEASEDC(0x1088,local_6._2_2_);
      uVar14 = CONCAT22(extraout_DX,local_6._2_2_);
      uVar8 = (uint)(7 < iVar4 * iVar5);
      iVar4 = (int)local_6;
    }
    goto switchD_1008_e386_default;
  case 2:
  case 0xb:
  case 0xc:
    local_10 = 0;
    uVar6 = local_e & 0x1f;
    if (uVar6 == 0xc) {
      iVar5 = 0x400;
      iVar9 = 0x300;
    }
    else {
      iVar9 = local_8;
      if (uVar6 < 0xd) {
        if ((char)uVar6 == '\x02') {
          iVar5 = 0x280;
          iVar9 = 0x1e0;
        }
        else if ((char)uVar6 == '\v') {
          iVar5 = 800;
          iVar9 = 600;
        }
      }
    }
    uVar14 = GETDC(0x1008,*(undefined2 *)(iVar7 + 2));
    local_6._2_2_ = (int)uVar14;
    uVar8 = local_10;
    iVar4 = (int)local_6;
    if (local_6._2_2_ != 0) {
      iVar4 = GETDEVICECAPS(0x1088,8);
      if ((iVar5 <= iVar4) && (iVar5 = GETDEVICECAPS(0x1088,10), iVar9 <= iVar5)) {
        local_10 = 1;
      }
      RELEASEDC(0x1088,local_6._2_2_);
      uVar14 = CONCAT22(extraout_DX_00,local_6._2_2_);
      uVar8 = local_10;
      iVar4 = (int)local_6;
    }
    goto switchD_1008_e386_default;
  case 3:
    bVar12 = (local_6 & 0x20) == 0;
    break;
  case 4:
    bVar12 = (local_6 & 0x10) == 0;
    break;
  case 5:
    bVar12 = (local_6 & 0x400) == 0;
    break;
  case 6:
    bVar1 = (byte)local_6 & 6;
    goto LAB_1008_e4b5;
  case 7:
    bVar1 = (byte)local_6 & 4;
LAB_1008_e4b5:
    if (bVar1 == 0) {
switchD_1008_e386_caseD_8:
      bVar12 = (local_6 & 8) == 0;
      break;
    }
    goto LAB_1008_e577;
  case 8:
    goto switchD_1008_e386_caseD_8;
  case 9:
    bVar12 = (local_6 & 0x800) == 0;
    break;
  case 10:
    uVar11 = 0;
    GETTEMPFILENAME(0x1008,local_210,unaff_SS,0,0x77b8,0x1010);
    uVar13 = FUN_1000_0932(0x1088,local_210);
    uVar14 = CONCAT22((int)((ulong)uVar13 >> 0x10),local_6._2_2_);
    iVar4 = (int)local_6;
    if ((int)uVar13 == 0) {
      iVar5 = FUN_1010_34c8(local_6._2_2_,uVar11);
      FUN_1000_0818(0x1010,local_6._2_2_);
      uVar11 = extraout_DX_01;
      FUN_1010_3818(local_210);
      uVar14 = CONCAT22(uVar11,local_6._2_2_);
      uVar8 = (uint)(iVar5 != 0);
      iVar4 = (int)local_6;
    }
    goto switchD_1008_e386_default;
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
    GETFREESPACE(0x1008,0);
    uVar6 = extraout_DX_02 >> 4;
    uVar14 = CONCAT22(uVar6,local_6._2_2_);
    iVar4 = (int)local_6;
    uVar2 = local_6;
    if ((int)uVar6 < (int)((local_e & 0x1f) - 0xc)) goto switchD_1008_e386_default;
    goto LAB_1008_e577;
  case 0x19:
    goto switchD_1008_e386_caseD_19;
  case 0x1a:
    if (DAT_1018_08f6 != 0) {
      uVar8 = 1;
    }
    goto switchD_1008_e386_caseD_19;
  case 0x1b:
    bVar12 = DAT_1018_09da == 0;
    break;
  case 0x1c:
    uVar14 = WAVEOUTGETNUMDEVS(0x1008);
    goto LAB_1008_e563;
  case 0x1d:
    goto switchD_1008_e386_caseD_1d;
  case 0x1e:
    uVar11 = 0x1088;
    puVar15 = (undefined1 *)0xe55a;
    uVar13 = WAVEOUTGETNUMDEVS(0x1008);
    uVar14 = CONCAT22((int)((ulong)uVar13 >> 0x10),local_6._2_2_);
    iVar4 = (int)local_6;
    if ((int)uVar13 == 0) goto switchD_1008_e386_default;
    goto switchD_1008_e386_caseD_1d;
  case 0x1f:
    uVar8 = FUN_1008_e5de();
    uVar14 = CONCAT22(uVar6,local_6._2_2_);
    iVar4 = (int)local_6;
  default:
    goto switchD_1008_e386_default;
  }
LAB_1008_e575:
  local_6._2_2_ = (int)(uVar2 >> 0x10);
  local_6._0_2_ = (int)uVar2;
  uVar14 = CONCAT22(uVar6,local_6._2_2_);
  iVar4 = (int)local_6;
  if (!bVar12) {
LAB_1008_e577:
    local_6._2_2_ = (int)(uVar2 >> 0x10);
    local_6._0_2_ = (int)uVar2;
    uVar14 = CONCAT22(uVar6,local_6._2_2_);
    uVar8 = 1;
    iVar4 = (int)local_6;
  }
switchD_1008_e386_default:
  local_6._0_2_ = iVar4;
  uVar11 = (undefined2)((ulong)uVar14 >> 0x10);
  local_6._2_2_ = (int)uVar14;
  if ((local_e & 0x20) == 0) {
    uVar8 = 1 - uVar8;
  }
  if (((uVar8 != 0) && (*local_c != '\0')) && (*local_c != '\x7f')) {
    uVar10 = FUN_1010_2256(local_210);
    local_c = (char *)CONCAT22(uVar11,uVar10);
    FUN_1010_2256(0xfac,0x1018,uVar10,uVar11);
    FUN_1010_44a0(0,local_210);
  }
  return uVar8;
switchD_1008_e386_caseD_1d:
  uVar14 = MIDIOUTGETNUMDEVS(puVar15,uVar11);
LAB_1008_e563:
  uVar6 = (uint)((ulong)uVar14 >> 0x10);
  bVar12 = (int)uVar14 == 0;
  uVar2 = local_6;
  goto LAB_1008_e575;
switchD_1008_e386_caseD_19:
  bVar12 = DAT_1018_09ee == 0;
  goto LAB_1008_e575;
}


