
/* ==== FUN_004cbf50 @ 004cbf50 ==== 
 * signature: undefined __stdcall FUN_004cbf50(int param_1, uint * param_2, int * param_3)
 * body: 004cbf50-004cbfbb
 */

void FUN_004cbf50(int param_1,uint *param_2,int *param_3)

{
  short sVar1;
  uint uVar2;
  short sVar3;
  
  if (param_2 != (uint *)0x0) {
    uVar2 = FUN_004cbf00(param_1,(int *)param_2);
    sVar3 = *(short *)(*param_2 + 8);
    sVar1 = (short)uVar2;
    if (sVar1 < sVar3) {
      sVar3 = sVar3 - sVar1;
    }
    else {
      sVar3 = *(short *)(*param_2 + 0xc);
      if (sVar3 < sVar1) {
        sVar3 = sVar3 - sVar1;
      }
      else {
        sVar3 = 0;
      }
    }
    if (sVar3 != 0) {
      FUN_004926e0(0,sVar3,(int *)param_2);
      if (param_3 != (int *)0x0) {
        uVar2 = FUN_004cbeb0(*(short *)(*param_2 + 8) + 2,param_2);
        FUN_004729e0(param_3,(short)uVar2);
      }
    }
  }
  return;
}


