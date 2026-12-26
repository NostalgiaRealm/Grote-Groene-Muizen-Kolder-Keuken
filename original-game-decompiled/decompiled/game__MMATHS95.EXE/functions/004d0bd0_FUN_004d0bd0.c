
/* ==== FUN_004d0bd0 @ 004d0bd0 ==== 
 * signature: undefined __stdcall FUN_004d0bd0(char * param_1, short param_2)
 * body: 004d0bd0-004d0bf7
 */

void FUN_004d0bd0(char *param_1,short param_2)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 0x12) - *(short *)(param_1 + 0xe);
  if (param_2 == 0x16) {
    sVar1 = -sVar1;
  }
  FUN_004d0920(param_1,*(short *)(param_1 + 0x22) + sVar1);
  return;
}


