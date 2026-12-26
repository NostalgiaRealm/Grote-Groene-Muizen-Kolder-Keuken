
/* ==== FUN_004e74e0 @ 004e74e0 ==== 
 * signature: undefined __stdcall FUN_004e74e0(undefined4 * param_1, char param_2, int * param_3)
 * body: 004e74e0-004e7544
 */

void FUN_004e74e0(undefined4 *param_1,char param_2,int *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_2 == '\0') {
    FUN_0041acf0(param_1,param_3);
  }
  else {
    uVar1 = FUN_004159c0(param_3);
    if ((char)uVar1 != '\0') {
      uVar2 = FUN_0041ad40(param_1);
      if ((char)uVar2 == '\0') {
        FUN_004ddfe0(0x25);
      }
      else {
        FUN_004ea5f0(param_1,param_3[1]);
        FUN_0040eb00((uint *)param_3[1]);
      }
      if (DAT_005108fc == 0) {
        *param_3 = 0;
        return;
      }
    }
  }
  return;
}


