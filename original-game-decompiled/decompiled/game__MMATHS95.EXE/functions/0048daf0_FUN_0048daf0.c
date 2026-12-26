
/* ==== FUN_0048daf0 @ 0048daf0 ==== 
 * signature: undefined __stdcall FUN_0048daf0(void)
 * body: 0048daf0-0048dbd4
 */

void FUN_0048daf0(void)

{
  short sVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  sVar1 = *(short *)(DAT_00512fec + 0x32);
  sVar2 = *(short *)(DAT_00512fec + 0x30);
  piVar3 = *(int **)(DAT_00512fec + 100);
  iVar4 = FUN_004010e0((int)piVar3);
  *(short *)(DAT_005193e0 + 0x100) = (short)(iVar4 + -10 >> 2);
  if ((iVar4 + 4U & 0x8000) == 0) {
    uVar5 = FUN_0041ee20(piVar3,iVar4 + 4U);
    if ((char)uVar5 != '\0') {
      *(short *)*piVar3 = *(short *)*piVar3 + 4;
      *(short *)(*piVar3 + 0xc + *(short *)(DAT_005193e0 + 0x100) * 4) = sVar1;
      *(short *)(*piVar3 + 10 + *(short *)(DAT_005193e0 + 0x100) * 4) = sVar2;
      iVar4 = *piVar3;
      if (*(short *)(DAT_005193e0 + 0x100) == 0) {
        *(short *)(iVar4 + 8) = sVar1;
        *(undefined2 *)(*piVar3 + 4) = *(undefined2 *)(*piVar3 + 8);
        *(short *)(*piVar3 + 6) = sVar2;
        *(undefined2 *)(*piVar3 + 2) = *(undefined2 *)(*piVar3 + 6);
      }
      else {
        if (sVar1 < *(short *)(iVar4 + 4)) {
          *(short *)(iVar4 + 4) = sVar1;
        }
        else if (*(short *)(iVar4 + 8) < sVar1) {
          *(short *)(iVar4 + 8) = sVar1;
        }
        iVar4 = *piVar3;
        if (sVar2 < *(short *)(iVar4 + 2)) {
          *(short *)(iVar4 + 2) = sVar2;
        }
        else if (*(short *)(iVar4 + 6) < sVar2) {
          *(short *)(iVar4 + 6) = sVar2;
        }
      }
      *(short *)(DAT_005193e0 + 0x100) = *(short *)(DAT_005193e0 + 0x100) + 1;
    }
  }
  return;
}


