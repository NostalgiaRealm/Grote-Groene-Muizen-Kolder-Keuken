
/* ==== FUN_00408000 @ 00408000 ==== 
 * signature: undefined __stdcall FUN_00408000(short param_1)
 * body: 00408000-00408069
 */

void FUN_00408000(short param_1)

{
  undefined4 uVar1;
  
  if ((0x27 < param_1) && (param_1 < 0x40)) {
    param_1 = param_1 + -8;
  }
  if (*(short *)(DAT_00512fec + 0x38) != param_1) {
    *(byte *)(DAT_005193e0 + 0x48) = *(byte *)(DAT_005193e0 + 0x48) | 1;
    *(short *)(DAT_00512fec + 0x38) = param_1;
    uVar1 = FUN_00426770(param_1);
    *(undefined4 *)(DAT_005193e0 + 0x102) = uVar1;
    uVar1 = FUN_004239a0(param_1);
    *(short *)(DAT_005193e0 + 0x3e) = (short)uVar1;
    uVar1 = FUN_0041bad0(param_1);
    *(short *)(DAT_005193e0 + 0x42) = (short)uVar1;
  }
  return;
}


