
/* ==== FUN_004e7960 @ 004e7960 ==== 
 * signature: undefined __stdcall FUN_004e7960(int * param_1, short param_2, char param_3, undefined4 * param_4)
 * body: 004e7960-004e79f4
 */

void FUN_004e7960(int *param_1,short param_2,char param_3,undefined4 *param_4)

{
  int iVar1;
  int *local_10c;
  byte local_108 [264];
  
  FUN_004e78e0(param_1,(int *)&local_10c);
  if (DAT_005108fc == 0) {
    if (param_2 == 1) {
      if (param_3 == '\0') {
        FUN_004ef2d0(local_10c,local_108);
        FUN_0041cc80(param_4,local_108);
        return;
      }
    }
    else {
      if (param_2 != 2) {
        return;
      }
      if (param_3 == '\0') {
        iVar1 = FUN_004ef2b0(local_10c);
        param_4[1] = iVar1;
      }
    }
  }
  return;
}


