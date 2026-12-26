
/* ==== FUN_0044eba0 @ 0044eba0 ==== 
 * signature: undefined __stdcall FUN_0044eba0(short * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0044eba0-0044ed6c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044eba0(short *param_1,undefined4 param_2,undefined4 param_3)

{
  LONG LVar1;
  short sVar2;
  HRGN pHVar3;
  int iVar4;
  short *psVar5;
  RECT local_10;
  
  if (*(int *)(DAT_00512fec + 0x60) != 0) {
    FUN_004018d0(param_1,&local_10.left);
    pHVar3 = CreateEllipticRgnIndirect(&local_10);
    FUN_0048cdf0(pHVar3);
  }
  if ((((-1 < *(short *)(DAT_00512fec + 0x42)) && (*(int *)(DAT_005193e0 + 0x126) != 0)) &&
      (*(int *)(DAT_005193e0 + 0x102) == 0)) && (*(int *)(DAT_005193e0 + 0x106) == 0)) {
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
    LVar1 = *(LONG *)(DAT_005193e0 + 0x3a);
    local_10.left = LVar1;
    if ((DAT_005193e4 == DAT_00518878) && ((_DAT_00513988 != 0 || (_DAT_0051398c != 0)))) {
      local_10.left._2_2_ = (short)((uint)LVar1 >> 0x10);
      local_10.left._0_2_ = (short)LVar1;
      local_10.left =
           CONCAT22(local_10.left._2_2_ >> (DAT_00513988 & 0x1f),
                    (short)local_10.left >> (DAT_0051398c & 0x1f));
    }
    if (*(char *)(DAT_005193e0 + 0x12f) == '\0') {
      if ((1 < (short)local_10.left) || (1 < local_10.left._2_2_)) {
LAB_0044eccc:
        FUN_0044e7d0((short *)&param_2);
        return;
      }
      iVar4 = FUN_0043ac60();
      if (iVar4 != 0) goto LAB_0044eccc;
    }
    param_3 = CONCAT22(param_3._2_2_ + -1,(short)param_3 + -1);
    sVar2 = FUN_0043c600(param_2,param_3,0,0x168,0);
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


