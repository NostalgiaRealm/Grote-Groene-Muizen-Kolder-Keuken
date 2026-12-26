
/* ==== FUN_13e8_095c @ 13e8:095c ==== 
 * signature: undefined __stdcall16far FUN_13e8_095c(void)
 * body: 13e8:095c-13e8:097e;13e8:0980-13e8:098a
 */

undefined4 __stdcall16far FUN_13e8_095c(long *param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  
  FUN_1010_0122(param_3);
  if (*param_1 == 0x241) {
    uVar1 = 0xbbc;
  }
  else {
    uVar1 = 0xbbb;
  }
  return CONCAT22(0x8004,uVar1);
}


