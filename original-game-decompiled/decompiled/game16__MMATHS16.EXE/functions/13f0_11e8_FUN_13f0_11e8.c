
/* ==== FUN_13f0_11e8 @ 13f0:11e8 ==== 
 * signature: undefined __stdcall16far FUN_13f0_11e8(void)
 * body: 13f0:11e8-13f0:1221
 */

void __stdcall16far FUN_13f0_11e8(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  long lVar1;
  
  lVar1 = FUN_1010_02c0(param_3);
  if (lVar1 != 0) {
    *(undefined2 *)((int)lVar1 + 0x22) = param_1;
    FUN_1220_0868(9,param_3);
    FUN_11e0_03f6(param_3);
  }
  return;
}


