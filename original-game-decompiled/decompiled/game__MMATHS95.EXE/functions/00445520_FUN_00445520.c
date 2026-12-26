
/* ==== FUN_00445520 @ 00445520 ==== 
 * signature: undefined __stdcall FUN_00445520(int param_1, short param_2, short * param_3)
 * body: 00445520-004455c0
 */

void FUN_00445520(int param_1,short param_2,short *param_3)

{
  int iVar1;
  short sVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  sVar2 = *(short *)(param_1 + 0x13b8 + param_2 * 2) + 5;
  if (5 < sVar2) {
    iVar1 = param_1 + sVar2 * 8;
    local_8 = *(undefined4 *)(iVar1 + 0xac8);
    local_4 = *(undefined4 *)(iVar1 + 0xacc);
    if (*(char *)(param_1 + 0x1700) != '\0') {
      FUN_0041ba90((short *)&local_8,(short *)(DAT_005125d4 + 0x12e4),
                   (short *)(DAT_005125d4 + 0x12dc));
    }
    if (param_3[1] < local_8._2_2_) {
      param_3[1] = local_8._2_2_;
    }
    if (local_4._2_2_ < param_3[1]) {
      param_3[1] = local_4._2_2_;
    }
    if (*param_3 < (short)local_8) {
      *param_3 = (short)local_8;
    }
    if ((short)local_4 < *param_3) {
      *param_3 = (short)local_4;
    }
  }
  return;
}


