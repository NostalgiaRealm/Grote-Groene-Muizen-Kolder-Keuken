
/* ==== FUN_004c1400 @ 004c1400 ==== 
 * signature: undefined __stdcall FUN_004c1400(uint * param_1)
 * body: 004c1400-004c1456
 */

void FUN_004c1400(uint *param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  
  if (param_1 != (uint *)0x0) {
    if (*(uint **)(*param_1 + 4) != (uint *)0x0) {
      FUN_0040eb00(*(uint **)(*param_1 + 4));
    }
    if (*(uint **)(*param_1 + 8) != (uint *)0x0) {
      FUN_00435550(*(uint **)(*param_1 + 8));
    }
    uVar1 = *(uint *)*param_1;
    if (uVar1 != 0) {
      puVar2 = (undefined2 *)FUN_0042bd00(uVar1);
      if (puVar2 != (undefined2 *)0x0) {
        FUN_00497790(puVar2);
      }
      FUN_0042bb80(uVar1);
      FUN_0042b900(uVar1);
    }
    FUN_0040eb00(param_1);
  }
  return;
}


