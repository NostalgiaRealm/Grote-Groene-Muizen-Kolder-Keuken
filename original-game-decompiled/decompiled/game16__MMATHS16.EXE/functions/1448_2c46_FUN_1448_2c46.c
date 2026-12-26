
/* ==== FUN_1448_2c46 @ 1448:2c46 ==== 
 * signature: undefined __stdcall16far FUN_1448_2c46(void)
 * body: 1448:2c46-1448:2c6a;1448:2c6c-1448:2c7e
 */

undefined4 __stdcall16far FUN_1448_2c46(undefined4 *param_1,long param_2)

{
  if ((0 < param_2) && (param_2 < 0x31)) {
    *param_1 = 0;
    return 1;
  }
  *param_1 = 0x800407d8;
  return 0;
}


