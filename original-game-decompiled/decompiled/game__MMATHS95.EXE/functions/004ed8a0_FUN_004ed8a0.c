
/* ==== FUN_004ed8a0 @ 004ed8a0 ==== 
 * signature: undefined __stdcall FUN_004ed8a0(ushort param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 004ed8a0-004eda72
 */

void FUN_004ed8a0(ushort param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  bool bVar7;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  short local_8;
  short local_6;
  short local_4;
  short local_2;
  
  uVar4 = FUN_00420680((short *)&param_1,'\0');
  iVar3 = param_4;
  iVar2 = param_3;
  iVar1 = param_2;
  if ((char)uVar4 != '\0') {
    local_10 = CONCAT22((short)param_3,(short)param_2);
    local_c = CONCAT22((short)param_5,(short)param_4);
    FUN_0048f340(local_10,local_c,&local_8);
    if (*(char *)(DAT_005125d4 + 0x16fb) == '\0') {
      pcVar6 = (char *)(DAT_005125d4 + -0x48 + (short)param_1 * 0x18);
    }
    else {
      pcVar6 = (char *)(DAT_005125d4 + 0x5e8 + (short)param_1 * 0x18);
    }
    *(short *)(pcVar6 + 0xe) = local_6;
    *(short *)(pcVar6 + 0xc) = local_8;
    *(short *)(pcVar6 + 0x12) = local_2 - local_6;
    *(short *)(pcVar6 + 0x10) = local_4 - local_8;
    if ((*pcVar6 == '\x10') && (iVar5 = FUN_004011d0(*(undefined4 *)(pcVar6 + 2)), iVar5 != 0)) {
      switch(*(undefined1 *)(iVar5 + 0xe)) {
      case 1:
      case 0xd:
        local_14 = *(undefined4 *)(iVar5 + 0x2e);
        FUN_00415490((short *)&local_14,(short *)(iVar5 + 0x1e),&local_8);
        *(undefined4 *)(pcVar6 + 0xc) = local_14;
        break;
      case 2:
      case 9:
      case 10:
        *(short *)(pcVar6 + 0xe) = *(short *)(pcVar6 + 0xe) + *(short *)(pcVar6 + 0x12) / 2;
        *(short *)(pcVar6 + 0xc) = *(short *)(pcVar6 + 0xc) + *(short *)(pcVar6 + 0x10) / 2;
      }
    }
    else if (*pcVar6 == '\x05') {
      if ((iVar2 < param_5) && (iVar1 < iVar3)) {
        return;
      }
      if ((param_5 < iVar2) && (iVar3 < iVar1)) {
        return;
      }
      *pcVar6 = '\x06';
    }
    else if (*pcVar6 == '\x06') {
      if ((iVar2 < param_5) && (iVar3 < iVar1)) {
        return;
      }
      if ((param_5 < iVar2) && (iVar1 < iVar3)) {
        return;
      }
      *pcVar6 = '\x05';
    }
    FUN_0043ec20((byte *)(pcVar6 + 1),7,'\x01');
    if ((short)param_1 < 0x40) {
      bVar7 = (*(uint *)(((short)(param_1 & 0xffe7) >> 3) + 0x1424 + DAT_005125d4) &
              1 << ((byte)param_1 & 0x1f)) != 0;
    }
    else {
      bVar7 = false;
    }
    if (bVar7) {
      *(undefined4 *)(DAT_005125d4 + 0x12ec + (short)param_1 * 4) = *(undefined4 *)(pcVar6 + 0xc);
    }
  }
  return;
}


