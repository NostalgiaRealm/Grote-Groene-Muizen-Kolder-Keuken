
/* ==== FUN_00472690 @ 00472690 ==== 
 * signature: short __stdcall FUN_00472690(int * param_1)
 * body: 00472690-004726d3
 */

short FUN_00472690(int *param_1)

{
  short sVar1;
  LRESULT LVar2;
  
  sVar1 = 0;
  if (param_1 != (int *)0x0) {
    sVar1 = *(short *)(*param_1 + 0x12);
    if (*(int *)(*param_1 + 0x18) == 3) {
      LVar2 = SendMessageA(*(HWND *)(*param_1 + 0x124),0x147,0,0);
      if (LVar2 != -1) {
        return (short)LVar2 + 1;
      }
      sVar1 = 0;
    }
  }
  return sVar1;
}


