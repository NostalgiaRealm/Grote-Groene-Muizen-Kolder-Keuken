
/* ==== FUN_004e70e0 @ 004e70e0 ==== 
 * signature: undefined __stdcall FUN_004e70e0(undefined4 * param_1, char param_2, int * param_3, uint param_4, uint param_5)
 * body: 004e70e0-004e7165
 */

void FUN_004e70e0(undefined4 *param_1,char param_2,int *param_3,uint param_4,uint param_5)

{
  undefined4 uVar1;
  byte local_108 [264];
  
  if (param_2 == '\0') {
    FUN_004eef60(param_1,local_108,(short)param_4);
    FUN_0041cc80(param_3,local_108);
  }
  else {
    uVar1 = FUN_004e82f0(param_3,local_108);
    if ((char)uVar1 != '\0') {
      FUN_004eefa0(param_1,local_108,param_4,param_5);
      return;
    }
  }
  return;
}


