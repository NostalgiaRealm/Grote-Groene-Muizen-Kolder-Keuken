
/* ==== FUN_00448b60 @ 00448b60 ==== 
 * signature: undefined4 __stdcall FUN_00448b60(byte * param_1)
 * body: 00448b60-00448b9f
 */

undefined4 FUN_00448b60(byte *param_1)

{
  if (*(int *)param_1 == 1) {
    FUN_004d6f10(param_1);
  }
  else if (*(int *)param_1 == 4) {
    FUN_0044a450(SUB84((double)*(int *)(param_1 + 4),0),
                 (int)((ulonglong)(double)*(int *)(param_1 + 4) >> 0x20),(undefined4 *)param_1);
  }
  return CONCAT31((int3)((uint)(*(int *)param_1 + -9) >> 8),*(int *)param_1 + -9 == 0);
}


