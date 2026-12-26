
/* ==== FUN_0048cf10 @ 0048cf10 ==== 
 * signature: undefined __stdcall FUN_0048cf10(undefined4 param_1, undefined4 param_2, short * param_3, undefined4 param_4, undefined4 param_5, short param_6, short param_7)
 * body: 0048cf10-0048d116
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048cf10(undefined4 param_1,undefined4 param_2,short *param_3,undefined4 param_4,
                 undefined4 param_5,short param_6,short param_7)

{
  undefined4 uVar1;
  short sVar2;
  HRGN pHVar3;
  int iVar4;
  short *psVar5;
  undefined4 local_4;
  
  psVar5 = param_3;
  if (*(int *)(DAT_00512fec + 0x60) != 0) {
    pHVar3 = CreateRoundRectRgn((int)param_3[1],(int)*param_3,(int)param_3[3],(int)param_3[2],
                                (int)param_6,(int)param_7);
    FUN_0048cdf0(pHVar3);
  }
  if ((((-1 < *(short *)(DAT_00512fec + 0x42)) && (*(int *)(DAT_005193e0 + 0x126) != 0)) &&
      (*(int *)(DAT_005193e0 + 0x102) == 0)) &&
     ((*(int *)(DAT_005193e0 + 0x106) == 0 &&
      ((DAT_005193e4 == DAT_00518878 ||
       (iVar4 = FUN_00473db0(*(HWND *)(DAT_005193e0 + 6),psVar5), iVar4 == 0)))))) {
    sVar2 = 0xd;
    if (DAT_00518c58 == 0) {
      sVar2 = *(short *)(DAT_005193e0 + 0x3e);
    }
    psVar5 = (short *)(DAT_005193e0 + 0x40);
    if (*psVar5 != sVar2) {
      if (DAT_00518c58 == 0) {
        *psVar5 = *(short *)(DAT_005193e0 + 0x3e);
      }
      else {
        *psVar5 = 0xd;
      }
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
    if ((*(char *)(DAT_005193e0 + 0x12f) == '\0') &&
       (((1 < (short)local_4 || (1 < local_4._2_2_)) || (iVar4 = FUN_0043ac60(), iVar4 != 0)))) {
      FUN_00489310((short *)&param_1,(short)param_4,(short)param_5);
      return;
    }
    sVar2 = FUN_004885c0();
    if (sVar2 != 0) {
      if (*(short *)(DAT_005193e0 + 0x46) != *(short *)(DAT_005193e0 + 0x42)) {
        *(short *)(DAT_005193e0 + 0x46) = *(short *)(DAT_005193e0 + 0x42);
        SetBkMode(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x46));
      }
      if (*(short *)(DAT_005193e0 + 0x48) != 0) {
        FUN_0043c800();
      }
      Polyline(DAT_005193e4,DAT_00518dbc,(int)sVar2);
    }
    FUN_0043c5c0();
  }
  return;
}


