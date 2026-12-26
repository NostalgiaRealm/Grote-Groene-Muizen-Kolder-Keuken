
/* ==== FUN_004e7450 @ 004e7450 ==== 
 * signature: undefined __stdcall FUN_004e7450(undefined4 * param_1, char param_2, int * param_3)
 * body: 004e7450-004e74d3
 */

void FUN_004e7450(undefined4 *param_1,char param_2,int *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  byte local_108 [264];
  
  if (param_2 == '\0') {
    bVar1 = FUN_004ea410(param_1,local_108);
    if (bVar1) {
      FUN_0041cc80(param_3,local_108);
      return;
    }
    param_3[1] = 0;
  }
  else {
    uVar2 = FUN_004e82f0(param_3,local_108);
    if ((char)uVar2 != '\0') {
      FUN_004ea3b0(param_1,local_108);
      return;
    }
  }
  return;
}


