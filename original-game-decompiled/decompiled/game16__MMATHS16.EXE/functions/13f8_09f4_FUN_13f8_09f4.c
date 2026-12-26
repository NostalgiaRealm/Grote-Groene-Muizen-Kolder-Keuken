
/* ==== FUN_13f8_09f4 @ 13f8:09f4 ==== 
 * signature: undefined __stdcall16far FUN_13f8_09f4(void)
 * body: 13f8:09f4-13f8:0a1d
 */

undefined2 __stdcall16far FUN_13f8_09f4(undefined4 param_1)

{
  long lVar1;
  
  lVar1 = FUN_1010_02c0(param_1);
  if (lVar1 == 0) {
    return 0;
  }
  return *(undefined2 *)((int)lVar1 + 0x2e);
}


