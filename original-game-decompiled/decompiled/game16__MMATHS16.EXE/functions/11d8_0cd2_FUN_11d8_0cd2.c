
/* ==== FUN_11d8_0cd2 @ 11d8:0cd2 ==== 
 * signature: undefined __stdcall16far FUN_11d8_0cd2(void)
 * body: 11d8:0cd2-11d8:0cfb
 */

void __stdcall16far
FUN_11d8_0cd2(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined2 param_4)

{
  *(undefined4 *)((int)*param_3 + 0xc) = param_2;
  *(undefined4 *)((int)*param_3 + 0x10) = param_1;
  return;
}


