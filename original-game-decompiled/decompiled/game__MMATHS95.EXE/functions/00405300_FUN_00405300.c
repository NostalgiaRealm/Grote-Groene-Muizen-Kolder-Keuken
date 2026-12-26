
/* ==== FUN_00405300 @ 00405300 ==== 
 * signature: undefined __stdcall FUN_00405300(int * param_1, int param_2)
 * body: 00405300-0040545b
 */

void FUN_00405300(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  if ((*(char *)((int)param_1 + 0x16fb) != '\0') || ((*(byte *)(param_1 + 0x5be) & 2) == 0)) {
    piVar3 = param_1 + 0x192;
    piVar4 = param_1 + 0x31e;
    for (iVar2 = 0x18c; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar4 = piVar4 + 1;
    }
    if ((*(ushort *)(param_1 + 0x5be) & 1) != 0) {
      *(ushort *)(param_1 + 0x5be) = *(ushort *)(param_1 + 0x5be) | 2;
    }
  }
  piVar3 = param_1 + 1;
  *param_1 = *piVar3;
  uVar1 = FUN_004052e0((int)param_1);
  if ((char)uVar1 == '\0') {
    FUN_00404ba0(0,(int *)param_1[2],(int)(param_1 + 6),piVar3,param_1[0x4b5],param_1[0x4b6]);
    piVar4 = param_1 + 6;
    piVar5 = param_1 + 0x192;
    for (iVar2 = 300; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    if ('\0' < *(char *)((int)param_1 + 0x65d)) {
      *(short *)((int)param_1 + 0x16f6) = (short)*(char *)((int)param_1 + 0x65d);
    }
    if ((char)param_1[0x199] != '\0') {
      piVar4 = param_1 + 0x198;
      piVar5 = param_1 + 0x4af;
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      }
    }
    if (DAT_0051036d != '\0') {
      if (DAT_00512ab0 != '\0') {
        FUN_004c7b70();
      }
      DAT_0051036d = '\0';
    }
    if (*(char *)((int)param_1 + 0x16ff) != '\0') {
      *(byte *)((int)param_1 + 0x679) = *(byte *)((int)param_1 + 0x679) & 0xbf;
    }
  }
  else if (param_2 == 0) {
    FUN_00410990(param_1 + 6);
    FUN_00410990(param_1 + 0x192);
  }
  else if (param_2 == 1) {
    FUN_00410970((undefined4 *)(DAT_005125d4 + 0x18));
    FUN_00410970((undefined4 *)(DAT_005125d4 + 0x30));
    FUN_00410970((undefined4 *)(DAT_005125d4 + 0x648));
    FUN_00410970((undefined4 *)(DAT_005125d4 + 0x660));
  }
  *(short *)(param_1 + 0x5bd) = (short)param_1[0x5bd] + 1;
  param_1[5] = *piVar3;
  *(undefined1 *)((int)param_1 + 0x16ff) = 0;
  return;
}


