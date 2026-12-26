
/* ==== FUN_1180_0516 @ 1180:0516 ==== 
 * signature: undefined __stdcall16far FUN_1180_0516(void)
 * body: 1180:0516-1180:0562;1180:0564-1180:05e5
 */

void __stdcall16far FUN_1180_0516(char *param_1,undefined4 param_2)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  
  cVar4 = FUN_1180_03a0(param_2);
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar9 = (char *)param_1;
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  if ((cVar4 != '\0') && (*(int *)((int)param_2 + 8) == 0)) {
    if (param_1 == (char *)0x0) {
      return;
    }
    iVar5 = -1;
    pcVar8 = pcVar9;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (*pcVar1 != '\0');
    if (iVar5 == -2) {
      return;
    }
  }
  if (*(int *)((int)param_2 + 8) < 1) {
    *(undefined2 *)((int)param_2 + 8) = 0;
    *(undefined2 *)((int)param_2 + 0xe) = 0;
  }
  else {
    bVar3 = *(byte *)((int)param_2 + *(int *)((int)param_2 + 0xe) + 0x10);
    if (bVar3 == 0xff) {
      pcVar8 = (char *)(*(int *)((int)param_2 + 0xe) + (int)param_2 + 0x11);
      uVar6 = 0xffff;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar1 = pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (*pcVar1 != '\0');
      uVar6 = ~uVar6 - 1;
    }
    else {
      uVar6 = (uint)bVar3;
    }
    *(int *)((int)param_2 + 0xe) = *(int *)((int)param_2 + 0xe) + uVar6 + 1;
  }
  *(int *)((int)param_2 + 8) = *(int *)((int)param_2 + 8) + 1;
  iVar5 = -1;
  pcVar8 = pcVar9;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar1 = pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (*pcVar1 != '\0');
  *(char *)((int)param_2 + *(int *)((int)param_2 + 0xe) + 0x10) = ~(byte)iVar5 - 1;
  pcVar8 = (char *)((int)param_2 + *(int *)((int)param_2 + 0xe) + 0x11);
  uVar6 = 0xffff;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar1 = pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (*pcVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar9 = pcVar9 + -uVar6;
  for (uVar7 = uVar6 >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
    pcVar2 = pcVar8;
    pcVar8 = pcVar8 + 2;
    pcVar1 = pcVar9;
    pcVar9 = pcVar9 + 2;
    *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
  }
  for (uVar6 = (uint)((uVar6 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
    pcVar2 = pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar1 = pcVar9;
    pcVar9 = pcVar9 + 1;
    *pcVar2 = *pcVar1;
  }
  return;
}


