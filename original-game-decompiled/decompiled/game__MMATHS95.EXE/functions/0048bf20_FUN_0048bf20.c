
/* ==== FUN_0048bf20 @ 0048bf20 ==== 
 * signature: undefined __stdcall FUN_0048bf20(int * param_1)
 * body: 0048bf20-0048c0d2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048bf20(int *param_1)

{
  undefined4 uVar1;
  POINT *apt;
  short *psVar2;
  short sVar3;
  HGLOBAL local_8;
  undefined4 local_4;
  
  if (*(int *)(DAT_00512fec + 100) != 0) {
    psVar2 = (short *)*param_1;
    sVar3 = *psVar2;
    FUN_004156d0(psVar2[6],psVar2[5]);
    sVar3 = (short)((int)sVar3 - 10U >> 2);
    if (1 < sVar3) {
      sVar3 = sVar3 + -1;
      psVar2 = psVar2 + 5;
      do {
        FUN_0043b340(psVar2[3],psVar2[2]);
        sVar3 = sVar3 + -1;
        psVar2 = psVar2 + 2;
      } while (sVar3 != 0);
    }
  }
  if ((((-1 < *(short *)(DAT_00512fec + 0x42)) && (*(int *)(DAT_005193e0 + 0x126) != 0)) &&
      (*(int *)(DAT_005193e0 + 0x102) == 0)) && (*(int *)(DAT_005193e0 + 0x106) == 0)) {
    if (*(short *)(DAT_005193e0 + 0x40) != *(short *)(DAT_005193e0 + 0x3e)) {
      *(short *)(DAT_005193e0 + 0x40) = *(short *)(DAT_005193e0 + 0x3e);
      SetROP2(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x40));
    }
    uVar1 = *(undefined4 *)(DAT_005193e0 + 0x3a);
    local_4 = uVar1;
    if ((DAT_005193e4 == DAT_00518878) && ((_DAT_00513988 != 0 || (_DAT_0051398c != 0)))) {
      local_4._2_2_ = (short)((uint)uVar1 >> 0x10);
      local_4._0_2_ = (short)uVar1;
      local_4 = CONCAT22(local_4._2_2_ >> (DAT_00513988 & 0x1f),
                         (short)local_4 >> (DAT_0051398c & 0x1f));
    }
    if (((1 < (short)local_4) || (1 < local_4._2_2_)) && (*(char *)(DAT_005193e0 + 0x12f) == '\0'))
    {
      FUN_004888a0(param_1);
      return;
    }
    if (*(short *)(DAT_005193e0 + 0x46) != *(short *)(DAT_005193e0 + 0x42)) {
      *(short *)(DAT_005193e0 + 0x46) = *(short *)(DAT_005193e0 + 0x42);
      SetBkMode(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x46));
    }
    if (*(short *)(DAT_005193e0 + 0x48) != 0) {
      FUN_0043c800();
    }
    sVar3 = FUN_0048bce0(param_1,&local_8);
    if (local_8 != (HGLOBAL)0x0) {
      apt = GlobalLock(local_8);
      Polyline(DAT_005193e4,apt,(int)sVar3);
      GlobalUnlock(local_8);
      FUN_0041f1b0(local_8);
    }
  }
  return;
}


