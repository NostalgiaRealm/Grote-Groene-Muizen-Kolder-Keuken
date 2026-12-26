
/* ==== FUN_0041d400 @ 0041d400 ==== 
 * signature: undefined __stdcall FUN_0041d400(int param_1, uint * param_2)
 * body: 0041d400-0041d42e
 */

void FUN_0041d400(int param_1,uint *param_2)

{
  undefined4 uVar1;
  
  *(undefined2 *)(param_1 + 0x138) = 0;
  *(uint **)(param_1 + 4) = param_2;
  uVar1 = FUN_00410d10(param_2);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return;
}


