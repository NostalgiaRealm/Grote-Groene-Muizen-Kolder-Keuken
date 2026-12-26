
/* ==== FUN_1170_067e @ 1170:067e ==== 
 * signature: undefined __stdcall16far FUN_1170_067e(void)
 * body: 1170:067e-1170:0693
 */

undefined4 __stdcall16far FUN_1170_067e(uint *param_1)

{
  undefined4 uVar1;
  
  uVar1 = TIMEGETTIME();
  return CONCAT22(((int)((ulong)uVar1 >> 0x10) - ((uint *)param_1)[1]) -
                  (uint)((uint)uVar1 < *param_1),(uint)uVar1 - *param_1);
}


