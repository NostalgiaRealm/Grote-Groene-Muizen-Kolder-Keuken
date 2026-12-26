
/* ==== FUN_00509420 @ 00509420 ==== 
 * signature: undefined __stdcall FUN_00509420(HWND param_1, UINT param_2, WPARAM param_3, int param_4)
 * body: 00509420-00509470
 */

void FUN_00509420(HWND param_1,UINT param_2,WPARAM param_3,int param_4)

{
  if (((param_2 == 0x69b) && (*(int *)(param_4 + 0x1510) == 0)) && (*(int *)(param_4 + 0x16) != 0))
  {
    FUN_0050a830(param_4);
  }
  if (param_2 == 0x69c) {
    OutputDebugStringA(s_____TEST_PATTERN_MISMATCH______0051bb7c);
  }
  DefWindowProcA(param_1,param_2,param_3,param_4);
  return;
}


