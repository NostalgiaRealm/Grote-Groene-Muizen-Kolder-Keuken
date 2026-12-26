
/* ==== FUN_004c52b0 @ 004c52b0 ==== 
 * signature: undefined __stdcall FUN_004c52b0(int param_1)
 * body: 004c52b0-004c5306
 */

void FUN_004c52b0(int param_1)

{
  if ((DAT_0050fc48 == 0) && (DAT_0050fc4c == 0)) {
    if (*(short *)(param_1 + 4) < 0) {
      DAT_0050fc4c = *(short *)(param_1 + 0x20);
      if ((1 < *(short *)(param_1 + 0x20)) && (*(short *)(param_1 + 0x20) < 9)) {
        FUN_004c5260(*(uint **)(param_1 + 0x2a),DAT_0050fc4c);
        return;
      }
    }
    else {
      DAT_0050fc4c = 1;
    }
  }
  return;
}


