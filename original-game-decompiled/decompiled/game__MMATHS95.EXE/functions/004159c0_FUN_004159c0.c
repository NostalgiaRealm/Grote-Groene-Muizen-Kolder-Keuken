
/* ==== FUN_004159c0 @ 004159c0 ==== 
 * signature: undefined4 __stdcall FUN_004159c0(int * param_1)
 * body: 004159c0-004159e0
 */

undefined4 FUN_004159c0(int *param_1)

{
  uint uVar1;
  
  if (*param_1 == 1) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  uVar1 = FUN_004ddfb0(10);
  return uVar1 & 0xffffff00;
}


