
/* ==== FUN_0049dfb0 @ 0049dfb0 ==== 
 * signature: undefined __stdcall FUN_0049dfb0(int * param_1, WORD param_2)
 * body: 0049dfb0-0049dfcd
 */

void FUN_0049dfb0(int *param_1,WORD param_2)

{
  if (*(HWND *)(*param_1 + 0x3a) != (HWND)0x0) {
    SetWindowWord(*(HWND *)(*param_1 + 0x3a),0,param_2);
  }
  return;
}


