
/* ==== FUN_00468ba0 @ 00468ba0 ==== 
 * signature: undefined4 __stdcall FUN_00468ba0(int param_1, byte param_2)
 * body: 00468ba0-00468bb4
 */

undefined4 FUN_00468ba0(int param_1,byte param_2)

{
  uint uVar1;
  
  uVar1 = param_1 >> ((param_2 & 7) << 2) & 0xffffff0f;
  return CONCAT31((int3)(uVar1 >> 8),(char)uVar1 + '0');
}


