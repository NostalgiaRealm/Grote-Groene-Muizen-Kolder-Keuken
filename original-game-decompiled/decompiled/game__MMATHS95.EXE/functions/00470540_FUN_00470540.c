
/* ==== FUN_00470540 @ 00470540 ==== 
 * signature: undefined __stdcall FUN_00470540(short param_1)
 * body: 00470540-0047061a
 */

void FUN_00470540(short param_1)

{
  BOOL BVar1;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  if (param_1 != DAT_0051bc0c) {
    FUN_0045ad40(&local_8);
    DAT_0051bc0c = param_1;
    BVar1 = IsZoomed(DAT_00514408);
    if (BVar1 != 0) {
      FUN_00470320(&local_10);
      FUN_0045ad40(&local_18);
      if (local_4 < local_14) {
        SetWindowPos(DAT_00514408,(HWND)0x0,local_18,local_14,0,0,0x15);
        SetWindowPos(DAT_00514408,(HWND)0x0,0,0,local_10,local_c,0x16);
        return;
      }
      SetWindowPos(DAT_00514408,(HWND)0x0,0,0,local_10,local_c,0x16);
      SetWindowPos(DAT_00514408,(HWND)0x0,local_18,local_14,0,0,0x15);
    }
  }
  return;
}


