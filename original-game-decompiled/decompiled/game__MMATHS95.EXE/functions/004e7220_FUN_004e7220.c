
/* ==== FUN_004e7220 @ 004e7220 ==== 
 * signature: undefined __stdcall FUN_004e7220(undefined4 * param_1, char param_2, int * param_3, uint param_4, uint param_5)
 * body: 004e7220-004e7277
 */

void FUN_004e7220(undefined4 *param_1,char param_2,int *param_3,uint param_4,uint param_5)

{
  undefined4 uVar1;
  int iVar2;
  ushort local_4 [2];
  
  if (param_2 == '\0') {
    iVar2 = FUN_004ef030(param_1,(short)param_4);
    param_3[1] = iVar2;
  }
  else {
    uVar1 = FUN_004156f0(param_3,(int *)local_4);
    if ((char)uVar1 != '\0') {
      FUN_004eefe0(param_1,local_4[0],param_4,param_5);
      return;
    }
  }
  return;
}


