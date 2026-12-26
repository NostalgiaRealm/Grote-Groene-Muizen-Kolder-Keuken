
/* ==== FUN_1430_0146 @ 1430:0146 ==== 
 * signature: undefined __stdcall16far FUN_1430_0146(void)
 * body: 1430:0146-1430:0172
 */

undefined4 __stdcall16far FUN_1430_0146(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_1290_03c6();
  uVar1 = DAT_1610_2a20;
  DAT_1610_2a20 = param_1;
  FUN_1198_1312();
  return uVar1;
}


