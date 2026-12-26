
/* ==== FUN_00483af0 @ 00483af0 ==== 
 * signature: undefined __stdcall FUN_00483af0(short * param_1, ushort param_2, short param_3)
 * body: 00483af0-00483c59
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00483af0(short *param_1,ushort param_2,short param_3)

{
  undefined4 uVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  undefined4 local_4;
  
  sVar2 = 0xd;
  if (DAT_00518c58 == 0) {
    sVar2 = *(short *)(DAT_005193e0 + 0x3e);
  }
  psVar4 = (short *)(DAT_005193e0 + 0x40);
  if (*psVar4 != sVar2) {
    if (DAT_00518c58 == 0) {
      *psVar4 = *(short *)(DAT_005193e0 + 0x3e);
    }
    else {
      *psVar4 = 0xd;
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
  if (*(char *)(DAT_005193e0 + 0x12f) == '\0') {
    if (((short)local_4 < 2) && (local_4._2_2_ < 2)) {
      iVar3 = FUN_0043ac60();
      if (iVar3 == 0) goto LAB_00483bd0;
    }
    FUN_00488e40(param_1,param_2,param_3);
    return;
  }
LAB_00483bd0:
  sVar2 = FUN_0043c600(*(undefined4 *)param_1,*(undefined4 *)(param_1 + 2),param_2,param_3,0);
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
  return;
}


