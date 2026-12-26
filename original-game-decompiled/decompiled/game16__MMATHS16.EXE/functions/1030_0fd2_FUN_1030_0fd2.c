
/* ==== FUN_1030_0fd2 @ 1030:0fd2 ==== 
 * signature: undefined __stdcall16far FUN_1030_0fd2(void)
 * body: 1030:0fd2-1030:1011
 */

undefined4 __stdcall16far FUN_1030_0fd2(int param_1)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  
  if ((-1 < param_1) && (param_1 < 5)) {
    return CONCAT22(*(undefined2 *)(param_1 * 4 + 0x600a),*(undefined2 *)(param_1 * 4 + 0x6008));
  }
  uVar1 = FUN_10b0_082a(param_1,0x43555253);
  return uVar1;
}


