
/* ==== FUN_00494af0 @ 00494af0 ==== 
 * signature: undefined __stdcall FUN_00494af0(void)
 * body: 00494af0-00494b1b
 */

void FUN_00494af0(void)

{
  BOOL BVar1;
  
  BVar1 = IsIconic(DAT_00514408);
  if (BVar1 != 0) {
    ShowWindow(DAT_00514408,1);
    return;
  }
  BringWindowToTop(DAT_00514408);
  return;
}


