
/* ==== FUN_004b25a0 @ 004b25a0 ==== 
 * signature: undefined __stdcall FUN_004b25a0(int * param_1, byte param_2)
 * body: 004b25a0-004b25bf
 */

void FUN_004b25a0(int *param_1,byte param_2)

{
  FUN_004c9bb0(*(int *)(*param_1 + 0x3a),param_2);
  *(byte *)(*param_1 + 0xd) = param_2;
  return;
}


