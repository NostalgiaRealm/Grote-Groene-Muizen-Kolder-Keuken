
/* ==== FUN_004cd640 @ 004cd640 ==== 
 * signature: undefined1 __stdcall FUN_004cd640(short param_1)
 * body: 004cd640-004cd6ac
 */

undefined1 FUN_004cd640(short param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004406c0();
  if (5 < param_1) {
    return 0;
  }
  *(undefined1 *)(DAT_005125f0 + 0xe6) = 0;
  FUN_00440e20(DAT_00512618,
               *(int *)(*DAT_0051a670 + -0x142 +
                       *(short *)(*(int *)*DAT_005125f0 + 8 + (short)uVar1 * 0x18) * 0x166),param_1)
  ;
  return *(undefined1 *)(DAT_005125f0 + 0xe6);
}


