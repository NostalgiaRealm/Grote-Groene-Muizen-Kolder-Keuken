
/* ==== FUN_004f66b0 @ 004f66b0 ==== 
 * signature: undefined4 __cdecl FUN_004f66b0(int param_1)
 * body: 004f66b0-004f66d7
 */

undefined4 __cdecl FUN_004f66b0(int param_1)

{
  HRESULT HVar1;
  
  *(undefined1 *)(param_1 + 0x2c) = 0;
  if ((*(byte *)(param_1 + 0x20) & 2) == 0) {
    HVar1 = CoInitialize((LPVOID)0x0);
    if ((HVar1 == 0) || (HVar1 == 1)) {
      *(undefined1 *)(param_1 + 0x2c) = 1;
    }
  }
  return 0;
}


