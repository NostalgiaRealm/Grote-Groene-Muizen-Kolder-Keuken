
/* ==== FUN_00413d50 @ 00413d50 ==== 
 * signature: undefined4 __stdcall FUN_00413d50(int * param_1, byte param_2)
 * body: 00413d50-00413d7a
 */

undefined4 FUN_00413d50(int *param_1,byte param_2)

{
  uint uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = *(uint *)(*(int *)*param_1 + 0xc) & 1 << (param_2 & 0x1f);
    return CONCAT31((int3)(uVar1 >> 8),'\x01' - (uVar1 == 0));
  }
  return 0;
}


