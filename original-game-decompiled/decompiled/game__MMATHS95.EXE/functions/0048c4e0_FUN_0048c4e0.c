
/* ==== FUN_0048c4e0 @ 0048c4e0 ==== 
 * signature: undefined __stdcall FUN_0048c4e0(int * param_1)
 * body: 0048c4e0-0048c5f9
 */

void FUN_0048c4e0(int *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int *piVar3;
  short sVar4;
  POINT *pptl;
  HRGN hrgnSrc1;
  HGLOBAL local_14;
  tagRECT local_10;
  
  puVar1 = *(uint **)(DAT_00512fec + 100);
  hrgnSrc1 = (HRGN)0x0;
  FUN_0048bf00();
  uVar2 = *(undefined4 *)(DAT_005193e0 + 0xe);
  *(undefined4 *)(DAT_005193e0 + 0xe) = 0;
  if (puVar1 != (uint *)0x0) {
    sVar4 = FUN_0048bce0((int *)puVar1,&local_14);
    if ((0 < sVar4) && (local_14 != (HGLOBAL)0x0)) {
      pptl = GlobalLock(local_14);
      hrgnSrc1 = CreatePolygonRgn(pptl,(int)sVar4,1);
      GlobalUnlock(local_14);
      FUN_0041f1b0(local_14);
    }
  }
  *(undefined4 *)(DAT_005193e0 + 0xe) = uVar2;
  piVar3 = *(int **)(DAT_00512fec + 0x60);
  if (piVar3 != (int *)0x0) {
    if (hrgnSrc1 == (HRGN)0x0) {
      FUN_0040e0c0(piVar3,param_1);
    }
    else {
      if (*(int *)(*piVar3 + 10) == DAT_0051942c) {
        FUN_0044a680(piVar3);
      }
      if (*(int *)(*param_1 + 10) == DAT_0051942c) {
        FUN_0044a680(param_1);
      }
      CombineRgn(*(HRGN *)(*param_1 + 10),hrgnSrc1,*(HRGN *)(*piVar3 + 10),3);
      FUN_00401900(param_1,&local_10);
    }
    FUN_004100a0(*(uint **)(DAT_00512fec + 0x60));
    *(undefined4 *)(DAT_00512fec + 0x60) = 0;
  }
  FUN_0048c0e0(puVar1);
  if (hrgnSrc1 != (HRGN)0x0) {
    DeleteObject(hrgnSrc1);
  }
  return;
}


