
/* ==== FUN_0044aac0 @ 0044aac0 ==== 
 * signature: undefined __stdcall FUN_0044aac0(int param_1, int param_2, int param_3)
 * body: 0044aac0-0044ab01
 */

void FUN_0044aac0(int param_1,int param_2,int param_3)

{
  if (param_2 != param_1) {
    if (param_1 != 0) {
      FUN_0044a640(param_1,0);
      FUN_0044ab20(param_1,0);
    }
    if (param_2 != 0) {
      FUN_0044a640(param_2,1);
      if (param_3 != 0) {
        FUN_0044ab20(param_2,1);
      }
    }
  }
  return;
}


