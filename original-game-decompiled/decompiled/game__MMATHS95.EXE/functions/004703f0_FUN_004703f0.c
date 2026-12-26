
/* ==== FUN_004703f0 @ 004703f0 ==== 
 * signature: undefined __stdcall FUN_004703f0(HWND param_1, uint param_2)
 * body: 004703f0-00470442
 */

void FUN_004703f0(HWND param_1,uint param_2)

{
  BOOL BVar1;
  
  if ((DAT_00510118 != '\0') || (DAT_0051bc14 != 0)) {
    BVar1 = IsZoomed(DAT_00514408);
    if (BVar1 == 0) {
      ShowWindow(param_1,param_2 & 0xfffffff3 | 3);
      FUN_00470780();
      return;
    }
  }
  ShowWindow(param_1,param_2);
  return;
}


