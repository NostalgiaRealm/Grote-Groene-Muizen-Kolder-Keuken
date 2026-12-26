
/* ==== FUN_1140_0e89 @ 1140:0e89 ==== 
 * signature: undefined __stdcall16far FUN_1140_0e89(void)
 * body: 1140:0e89-1140:0ee6
 */

/* WARNING: Removing unreachable block (ram,0x11400eb9) */

void __stdcall16far FUN_1140_0e89(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  if (((undefined4 *)param_1 != (undefined4 *)0x0) || (param_1._2_2_ != 0)) {
    if (*(int *)((int)*param_1 + 2) != 0) {
      puVar1 = (undefined2 *)*param_1;
      FUN_1138_005a(*puVar1,((undefined2 *)puVar1)[1]);
    }
    FUN_1080_09e4((undefined4 *)param_1,param_1._2_2_);
  }
  return;
}


