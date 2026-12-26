
/* ==== FUN_004b2970 @ 004b2970 ==== 
 * signature: undefined4 __stdcall FUN_004b2970(int param_1, int * param_2)
 * body: 004b2970-004b29ae
 */

undefined4 FUN_004b2970(int param_1,int *param_2)

{
  short sVar1;
  
  sVar1 = 0;
  do {
    if ((&DAT_0051a008)[sVar1] == param_1) {
      *param_2 = sVar1 + 1;
      return 0;
    }
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0xe);
  *param_2 = 0;
  return 0x800407d3;
}


