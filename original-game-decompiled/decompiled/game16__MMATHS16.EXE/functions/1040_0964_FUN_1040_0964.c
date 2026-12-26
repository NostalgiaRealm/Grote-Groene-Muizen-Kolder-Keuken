
/* ==== FUN_1040_0964 @ 1040:0964 ==== 
 * signature: undefined __stdcall16far FUN_1040_0964(void)
 * body: 1040:0964-1040:0996
 */

undefined2 __stdcall16far FUN_1040_0964(int param_1,undefined4 param_2)

{
  long lVar1;
  
  lVar1 = FUN_1010_02c0(param_2);
  if ((lVar1 != 0) && (*(char *)((int)lVar1 + 0xe) == param_1)) {
    return 1;
  }
  return 0;
}


