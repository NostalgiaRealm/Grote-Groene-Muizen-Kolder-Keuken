
/* ==== FUN_004c8b90 @ 004c8b90 ==== 
 * signature: undefined __stdcall FUN_004c8b90(short * param_1)
 * body: 004c8b90-004c8be3
 */

void FUN_004c8b90(short *param_1)

{
  short sVar1;
  
  if (*(int *)(DAT_005125f0 + 0x30) != 0) {
    sVar1 = FUN_004c8b60(param_1[3] - param_1[1]);
    param_1[3] = *(short *)(&DAT_0051268e + sVar1 * 2) + param_1[1];
    sVar1 = FUN_004c8b60(param_1[2] - *param_1);
    param_1[2] = *(short *)(&DAT_0051268e + sVar1 * 2) + *param_1;
  }
  return;
}


