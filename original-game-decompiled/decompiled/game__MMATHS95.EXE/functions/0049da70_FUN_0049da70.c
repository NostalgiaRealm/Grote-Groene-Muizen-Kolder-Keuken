
/* ==== FUN_0049da70 @ 0049da70 ==== 
 * signature: undefined __stdcall FUN_0049da70(int * param_1)
 * body: 0049da70-0049dab8
 */

void FUN_0049da70(int *param_1)

{
  BOOL BVar1;
  
  if (*(HWND *)(*param_1 + 0x36) != (HWND)0x0) {
    BVar1 = IsWindow(*(HWND *)(*param_1 + 0x36));
    if ((BVar1 != 0) && (*(HWND *)(*param_1 + 0x3a) != (HWND)0x0)) {
      BVar1 = IsWindow(*(HWND *)(*param_1 + 0x3a));
      if (BVar1 != 0) {
        DestroyWindow(*(HWND *)(*param_1 + 0x3a));
      }
    }
    *(undefined4 *)(*param_1 + 0x36) = 0;
    *(undefined4 *)(*param_1 + 0x3a) = 0;
  }
  return;
}


