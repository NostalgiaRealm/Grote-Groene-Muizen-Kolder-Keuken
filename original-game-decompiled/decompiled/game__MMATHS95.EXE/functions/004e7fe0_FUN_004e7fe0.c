
/* ==== FUN_004e7fe0 @ 004e7fe0 ==== 
 * signature: undefined __stdcall FUN_004e7fe0(char param_1, int * param_2)
 * body: 004e7fe0-004e803d
 */

void FUN_004e7fe0(char param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 == '\0') {
    iVar1 = FUN_00445500();
    param_2[1] = iVar1;
    if (iVar1 != 0) {
      *param_2 = 3;
    }
  }
  else {
    if (*param_2 == 4) {
      if (param_2[1] == 0) {
        FUN_004ccf30(0);
        return;
      }
      FUN_004ddfb0(0xc);
      return;
    }
    if (*param_2 == 3) {
      FUN_004ccf30(param_2[1]);
      return;
    }
  }
  return;
}


