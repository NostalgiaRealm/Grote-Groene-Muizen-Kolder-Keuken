
/* ==== FUN_004c7930 @ 004c7930 ==== 
 * signature: undefined __stdcall FUN_004c7930(int * param_1)
 * body: 004c7930-004c7962
 */

void FUN_004c7930(int *param_1)

{
  short sVar1;
  
  if (*(short *)(*(int *)param_1[1] + 0x1e) == 0x10) {
    sVar1 = *(short *)(*(int *)param_1[1] + 0x20);
    if (sVar1 == 0x10) {
      FUN_004c74a0(param_1);
      return;
    }
    if (sVar1 != 0x20) {
      return;
    }
    FUN_004c76e0(param_1);
  }
  return;
}


