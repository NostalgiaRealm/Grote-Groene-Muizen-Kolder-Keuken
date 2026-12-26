
/* ==== FUN_004530d0 @ 004530d0 ==== 
 * signature: undefined4 __stdcall FUN_004530d0(undefined4 param_1)
 * body: 004530d0-004530fa
 */

undefined4 FUN_004530d0(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (param_1._1_1_ == -1) {
    uVar1 = FUN_00452f10(*(HCURSOR *)((int)&DAT_005142b0 + (int)(short)(param_1._2_2_ >> 6 & 0x3fc))
                        );
    return uVar1;
  }
  return 0;
}


