
/* ==== FUN_00480a70 @ 00480a70 ==== 
 * signature: undefined __stdcall FUN_00480a70(undefined4 * param_1)
 * body: 00480a70-00480aa2
 */

void FUN_00480a70(undefined4 *param_1)

{
  HGDIOBJ ho;
  
  if ((HDC)*param_1 != (HDC)0x0) {
    ho = SelectObject((HDC)*param_1,DAT_00513844);
    DeleteObject(ho);
    DeleteDC((HDC)*param_1);
    *param_1 = 0;
  }
  return;
}


