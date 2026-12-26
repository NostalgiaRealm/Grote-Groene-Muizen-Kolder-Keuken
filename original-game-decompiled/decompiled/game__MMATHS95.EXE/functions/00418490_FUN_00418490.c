
/* ==== FUN_00418490 @ 00418490 ==== 
 * signature: undefined __stdcall FUN_00418490(short param_1)
 * body: 00418490-004184b8
 */

void FUN_00418490(short param_1)

{
  undefined4 uVar1;
  
  if (*(short *)(DAT_00512fec + 0x48) != param_1) {
    *(short *)(DAT_00512fec + 0x48) = param_1;
    uVar1 = FUN_0041bad0(param_1);
    *(short *)(DAT_005193e0 + 0x44) = (short)uVar1;
  }
  return;
}


