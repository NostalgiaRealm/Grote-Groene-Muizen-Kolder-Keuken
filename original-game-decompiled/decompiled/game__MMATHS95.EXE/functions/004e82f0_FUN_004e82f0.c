
/* ==== FUN_004e82f0 @ 004e82f0 ==== 
 * signature: undefined4 __stdcall FUN_004e82f0(int * param_1, undefined1 * param_2)
 * body: 004e82f0-004e831e
 */

undefined4 FUN_004e82f0(int *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (*param_1 == 1) {
    uVar1 = FUN_00414420((undefined4 *)param_1[1],param_2);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  uVar2 = FUN_004ddfb0(10);
  return uVar2 & 0xffffff00;
}


