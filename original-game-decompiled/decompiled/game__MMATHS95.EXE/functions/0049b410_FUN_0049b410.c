
/* ==== FUN_0049b410 @ 0049b410 ==== 
 * signature: undefined __stdcall FUN_0049b410(int * param_1)
 * body: 0049b410-0049b446
 */

void FUN_0049b410(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00402eb0(param_1[4],*(short *)((int)param_1 + 0x1a),'\x0f');
  if ((iVar1 != 0) &&
     ((*(byte *)(param_1[4] + 0x1455 + *(short *)((int)param_1 + 0x1a) * 0xc) & 0x80) != 0)) {
    FUN_0049b180(param_1);
  }
  return;
}


