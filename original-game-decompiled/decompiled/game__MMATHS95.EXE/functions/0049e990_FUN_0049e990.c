
/* ==== FUN_0049e990 @ 0049e990 ==== 
 * signature: undefined __stdcall FUN_0049e990(int * param_1, byte param_2)
 * body: 0049e990-0049e9c5
 */

void FUN_0049e990(int *param_1,byte param_2)

{
  if (*(HWND *)(*param_1 + 0x3a) != (HWND)0x0) {
    FUN_0049ec90(*(HWND *)(*param_1 + 0x3a),(uint)param_2);
    *(byte *)(*param_1 + 0xd) = param_2;
    return;
  }
  *(byte *)(*param_1 + 0xd) = param_2;
  return;
}


