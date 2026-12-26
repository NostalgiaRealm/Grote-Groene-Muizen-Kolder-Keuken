
/* ==== FUN_004747e0 @ 004747e0 ==== 
 * signature: undefined __stdcall FUN_004747e0(int param_1, HWND param_2, short param_3, ushort param_4)
 * body: 004747e0-0047483f
 */

void FUN_004747e0(int param_1,HWND param_2,short param_3,ushort param_4)

{
  short sVar1;
  
  SetFocus(param_2);
  sVar1 = -1;
  if (param_4 == 4) {
    sVar1 = param_3;
  }
  FUN_004736d0(param_1,sVar1,0);
  if ((param_4 & 0xff7f) == 0x10) {
    SendMessageA(param_2,0xb1,0,0x7fff);
    SendMessageA(param_2,0xb7,0,0);
  }
  return;
}


