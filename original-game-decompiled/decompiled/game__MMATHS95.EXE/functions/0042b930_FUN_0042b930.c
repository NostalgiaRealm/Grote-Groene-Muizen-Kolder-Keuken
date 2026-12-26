
/* ==== FUN_0042b930 @ 0042b930 ==== 
 * signature: undefined2 __stdcall FUN_0042b930(int param_1, uint * param_2)
 * body: 0042b930-0042b984
 */

undefined2 FUN_0042b930(int param_1,uint *param_2)

{
  undefined2 uVar1;
  size_t _Size;
  
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  _Size = FUN_00410d10(param_2);
  if (0x18 < (int)_Size) {
    _Size = 0x18;
  }
  FID_conflict__memcpy((int *)(param_1 + 0x20),(void *)*param_2,_Size);
  uVar1 = 0;
  if (*(int *)(param_1 + 0x20) < 1) {
    uVar1 = 0xcf;
  }
  return uVar1;
}


