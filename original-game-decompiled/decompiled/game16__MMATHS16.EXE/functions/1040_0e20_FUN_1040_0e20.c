
/* ==== FUN_1040_0e20 @ 1040:0e20 ==== 
 * signature: undefined __stdcall16far FUN_1040_0e20(void)
 * body: 1040:0e20-1040:0e6c;1040:0e6e-1040:0e74
 */

undefined2 __stdcall16far FUN_1040_0e20(uint *param_1,undefined4 param_2)

{
  long lVar1;
  
  lVar1 = FUN_1010_02c0(param_2);
  if (lVar1 != 0) {
    *param_1 = (uint)((*(byte *)((int)lVar1 + 0xd) & 1) == 0);
    lVar1 = FUN_1040_0ab2(0,0,0x80000,param_2);
    if (lVar1 == 0) {
      return 1;
    }
  }
  return 0;
}


