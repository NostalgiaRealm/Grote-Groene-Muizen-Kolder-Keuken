
/* ==== FUN_1018_0dfe @ 1018:0dfe ==== 
 * signature: undefined __stdcall16far FUN_1018_0dfe(void)
 * body: 1018:0dfe-1018:0e37
 */

undefined4 __stdcall16far FUN_1018_0dfe(char param_1,int param_2,int param_3,undefined2 param_4)

{
  param_3 = param_2 * 0xc + param_3;
  if (*(char *)((int)(undefined2 *)&DAT_1610_1456 + param_3 + 1) == param_1) {
    return CONCAT22(*(undefined2 *)(param_3 + 0x144e),*(undefined2 *)(param_3 + 0x144c));
  }
  return 0;
}


