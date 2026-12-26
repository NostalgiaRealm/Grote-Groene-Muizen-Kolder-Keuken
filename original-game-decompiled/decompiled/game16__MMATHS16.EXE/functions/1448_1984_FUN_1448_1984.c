
/* ==== FUN_1448_1984 @ 1448:1984 ==== 
 * signature: undefined __stdcall16far FUN_1448_1984(void)
 * body: 1448:1984-1448:19b8
 */

undefined4 __stdcall16far FUN_1448_1984(undefined4 *param_1,undefined4 param_2)

{
  if (*(long *)((int)param_2 + 4) != 0) {
    *param_1 = 0;
    return 1;
  }
  *param_1 = 0x80040bc1;
  return 0;
}


