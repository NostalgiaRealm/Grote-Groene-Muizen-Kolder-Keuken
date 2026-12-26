
/* ==== FUN_1258_035c @ 1258:035c ==== 
 * signature: undefined __stdcall16far FUN_1258_035c(void)
 * body: 1258:035c-1258:03a9
 */

void __stdcall16far
FUN_1258_035c(undefined2 param_1,undefined2 param_2,undefined1 param_3,int param_4,int param_5,
             undefined2 param_6)

{
  FUN_1188_0700(0,param_4,param_5,param_6);
  param_4 = param_4 * 0xc;
  *(undefined2 *)(param_4 + param_5 + 0x144c) = param_1;
  *(undefined2 *)(param_4 + param_5 + 0x144e) = param_2;
  *(undefined1 *)((int)(undefined2 *)&DAT_1610_1456 + param_5 + param_4 + 1) = param_3;
  return;
}


