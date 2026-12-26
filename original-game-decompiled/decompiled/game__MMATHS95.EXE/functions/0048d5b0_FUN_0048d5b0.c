
/* ==== FUN_0048d5b0 @ 0048d5b0 ==== 
 * signature: undefined __stdcall FUN_0048d5b0(HWND param_1, undefined2 * param_2, undefined2 * param_3)
 * body: 0048d5b0-0048d5d7
 */

void FUN_0048d5b0(HWND param_1,undefined2 *param_2,undefined2 *param_3)

{
  LRESULT LVar1;
  
  LVar1 = SendMessageA(param_1,0xb0,0,0);
  *param_2 = (short)LVar1;
  *param_3 = (short)((uint)LVar1 >> 0x10);
  return;
}


