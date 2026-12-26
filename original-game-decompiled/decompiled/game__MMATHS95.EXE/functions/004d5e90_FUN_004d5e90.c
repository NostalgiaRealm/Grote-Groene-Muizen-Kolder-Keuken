
/* ==== FUN_004d5e90 @ 004d5e90 ==== 
 * signature: undefined __stdcall FUN_004d5e90(int * param_1, byte * param_2)
 * body: 004d5e90-004d5ed8
 */

void FUN_004d5e90(int *param_1,byte *param_2)

{
  short sVar1;
  byte local_1;
  
  sVar1 = FUN_00412e70(*param_1,(char *)&local_1);
  if (sVar1 == 0) {
    FUN_00412e70(*param_1,(char *)(param_2 + 1));
    param_2[local_1 + 1] = 0;
    *param_2 = local_1;
  }
  return;
}


