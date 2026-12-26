
/* ==== FUN_00464a60 @ 00464a60 ==== 
 * signature: undefined __stdcall FUN_00464a60(int param_1)
 * body: 00464a60-00464d42
 */

void FUN_00464a60(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  HPEN h;
  HGDIOBJ h_00;
  int iVar4;
  short sVar5;
  short sVar6;
  char *pcVar7;
  short sVar8;
  short local_14;
  short local_12;
  short local_10;
  short local_e;
  
  pcVar7 = (char *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x1c) == 0) {
    sVar2 = (short)(*(short *)(param_1 + 0x42) + 1 >> 1);
    sVar1 = (short)(*(short *)(param_1 + 0x44) + 1 >> 1);
    if (*(short *)(param_1 + 0x42) < *(short *)(param_1 + 0x44)) {
      iVar3 = (int)sVar2 / (int)(uint)*(byte *)(param_1 + 0x12);
    }
    else {
      iVar3 = (int)sVar1 / (int)(uint)*(byte *)(param_1 + 0x12);
    }
    sVar5 = (short)iVar3;
    if (iVar3 < 2) {
      sVar5 = 1;
    }
    *(short *)(param_1 + 0x3c) = sVar5;
    *(short *)(param_1 + 0x46) = sVar2 % sVar5;
    *(short *)(param_1 + 0x48) = sVar1 % sVar5;
    *(short *)(param_1 + 0x4a) = sVar2 / sVar5;
    *(short *)(param_1 + 0x4c) = sVar1 / sVar5;
    sVar1 = 0;
    do {
      iVar3 = (int)sVar1;
      sVar1 = sVar1 + 1;
      *(undefined2 *)(param_1 + 0x52 + iVar3 * 8) = 0xffff;
    } while (sVar1 < 3);
    FUN_0042cc20(param_1);
    *(undefined4 *)(param_1 + 0x20) = 1;
    *(undefined4 *)(param_1 + 0x1c) = 1;
    return;
  }
  h = CreatePen(2,1,0xffffff);
  h_00 = SelectObject(*(HDC *)(param_1 + 4),h);
  iVar3 = SetROP2(*(HDC *)(param_1 + 4),7);
  local_e = 0;
  sVar1 = (short)(*(short *)(param_1 + 0x42) + 1 >> 1);
  sVar2 = (short)(*(short *)(param_1 + 0x44) + 1 >> 1);
  while( true ) {
    *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + *(short *)(param_1 + 0x4a);
    sVar5 = *(short *)(param_1 + 0x48) + *(short *)(param_1 + 0x4c);
    *(short *)(param_1 + 0x48) = sVar5;
    local_14 = *(short *)(param_1 + 0x46);
    if (sVar1 <= local_14) break;
    if (*pcVar7 == '/') {
      local_10 = (sVar1 - local_14) + *(short *)(param_1 + 0x28);
      local_14 = local_14 + sVar1 + *(short *)(param_1 + 0x28);
      local_12 = (sVar2 - sVar5) + *(short *)(param_1 + 0x2c);
      sVar8 = sVar2 + sVar5 + *(short *)(param_1 + 0x2c);
    }
    else {
      local_10 = (short)*(undefined4 *)(param_1 + 0x28) + local_14;
      local_14 = (short)*(undefined4 *)(param_1 + 0x30) - local_14;
      sVar8 = (short)*(undefined4 *)(param_1 + 0x34) - sVar5;
      local_12 = (short)*(undefined4 *)(param_1 + 0x2c) + sVar5;
    }
    if (*(short *)(param_1 + 0x52) != -1) {
      FUN_00464a00(*(HDC *)(param_1 + 4),*(short *)(param_1 + 0x52),*(short *)(param_1 + 0x54),
                   *(short *)(param_1 + 0x56),*(short *)(param_1 + 0x58));
    }
    sVar5 = 0;
    do {
      sVar6 = 0;
      do {
        iVar4 = (int)sVar6;
        sVar6 = sVar6 + 1;
        iVar4 = iVar4 + sVar5 * 4;
        *(undefined2 *)(pcVar7 + iVar4 * 2 + 0x42) = *(undefined2 *)(param_1 + 0x5a + iVar4 * 2);
      } while (sVar6 < 4);
      sVar5 = sVar5 + 1;
    } while (sVar5 < 2);
    *(short *)(param_1 + 0x62) = local_10;
    *(short *)(param_1 + 100) = local_12;
    *(short *)(param_1 + 0x66) = local_14 + -1;
    *(short *)(param_1 + 0x68) = sVar8 + -1;
    FUN_00464a00(*(HDC *)(param_1 + 4),*(short *)(param_1 + 0x62),*(short *)(param_1 + 100),
                 *(short *)(param_1 + 0x66),sVar8 + -1);
    local_e = local_e + 1;
    if (*(short *)(param_1 + 0x40) <= local_e) goto LAB_00464d07;
  }
  sVar1 = 0;
  do {
    iVar4 = (int)sVar1;
    sVar2 = *(short *)(param_1 + 0x52 + iVar4 * 8);
    if (sVar2 != -1) {
      FUN_00464a00(*(HDC *)(param_1 + 4),sVar2,*(short *)(pcVar7 + iVar4 * 8 + 0x44),
                   *(short *)(pcVar7 + iVar4 * 8 + 0x46),*(short *)(pcVar7 + iVar4 * 8 + 0x48));
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 3);
  *(undefined4 *)(param_1 + 0x18) = 0;
LAB_00464d07:
  SetROP2(*(HDC *)(param_1 + 4),(int)(short)iVar3);
  SelectObject(*(HDC *)(param_1 + 4),h_00);
  DeleteObject(h);
  return;
}


