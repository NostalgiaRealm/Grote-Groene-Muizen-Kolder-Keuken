
/* ==== FUN_0044eea0 @ 0044eea0 ==== 
 * signature: int * __stdcall FUN_0044eea0(HWND param_1)
 * body: 0044eea0-0044ef6a
 */

int * FUN_0044eea0(HWND param_1)

{
  int *piVar1;
  uint *puVar2;
  undefined1 local_20 [12];
  int local_14;
  tagRECT local_10;
  
  GetWindowRect(param_1,&local_10);
  GetClientRect(param_1,(LPRECT)local_20);
  ClientToScreen(param_1,(LPPOINT)local_20);
  ClientToScreen(param_1,(LPPOINT)(local_20 + 8));
  if ((((local_20._0_4_ == local_10.left) && (local_20._4_4_ == local_10.top)) &&
      (local_20._8_4_ == local_10.right)) && (local_14 == local_10.bottom)) {
    return (int *)0x0;
  }
  piVar1 = (int *)FUN_0040f800();
  if (piVar1 != (int *)0x0) {
    FUN_0040e080(piVar1,(short)local_10.left,(short)local_10.top,(short)local_10.right,
                 (short)local_10.bottom);
    puVar2 = (uint *)FUN_0040f800();
    if (puVar2 != (uint *)0x0) {
      FUN_0040e080((int *)puVar2,local_20._0_2_,local_20._4_2_,local_20._8_2_,(undefined2)local_14);
      FUN_00454c50(piVar1,(int *)puVar2,piVar1);
      FUN_004100a0(puVar2);
    }
  }
  return piVar1;
}


