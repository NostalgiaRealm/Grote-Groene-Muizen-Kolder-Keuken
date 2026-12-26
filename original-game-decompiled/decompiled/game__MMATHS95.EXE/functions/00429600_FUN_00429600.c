
/* ==== FUN_00429600 @ 00429600 ==== 
 * signature: undefined __stdcall FUN_00429600(int * param_1, char * param_2)
 * body: 00429600-004296c6
 */

void FUN_00429600(int *param_1,char *param_2)

{
  short *psVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  
  uVar4 = FUN_004294b0(param_1);
  if (((char)uVar4 != '\0') && ((short)param_1[2] == 0)) {
    if (param_2 == (char *)0x0) {
      return;
    }
    iVar6 = -1;
    pcVar9 = param_2;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    if (iVar6 == -2) {
      return;
    }
  }
  if ((short)param_1[2] < 1) {
    *(undefined2 *)(param_1 + 2) = 0;
    *(undefined2 *)((int)param_1 + 0xe) = 0;
  }
  else {
    psVar1 = (short *)((int)param_1 + 0xe);
    bVar3 = *(byte *)(*psVar1 + 0x10 + (int)param_1);
    if (bVar3 == 0xff) {
      iVar6 = -1;
      pcVar9 = (char *)((int)param_1 + *psVar1 + 0x11);
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        cVar2 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar2 != '\0');
      uVar5 = ~(ushort)iVar6 - 1;
    }
    else {
      uVar5 = (ushort)bVar3;
    }
    *psVar1 = *psVar1 + uVar5 + 1;
  }
  *(short *)(param_1 + 2) = (short)param_1[2] + 1;
  iVar6 = -1;
  pcVar9 = param_2;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar2 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar2 != '\0');
  *(byte *)(*(short *)((int)param_1 + 0xe) + 0x10 + (int)param_1) = ~(byte)iVar6 - 1;
  uVar7 = 0xffffffff;
  do {
    pcVar9 = param_2;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar9 = param_2 + 1;
    cVar2 = *param_2;
    param_2 = pcVar9;
  } while (cVar2 != '\0');
  uVar7 = ~uVar7;
  pcVar9 = pcVar9 + -uVar7;
  pcVar10 = (char *)(*(short *)((int)param_1 + 0xe) + 0x11 + (int)param_1);
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar10 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar10 = pcVar10 + 1;
  }
  return;
}


