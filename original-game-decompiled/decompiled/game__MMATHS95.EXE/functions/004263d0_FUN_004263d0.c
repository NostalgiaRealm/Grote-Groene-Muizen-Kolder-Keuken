
/* ==== FUN_004263d0 @ 004263d0 ==== 
 * signature: undefined __stdcall FUN_004263d0(short param_1)
 * body: 004263d0-0042643b
 */

void FUN_004263d0(short param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  
  if (((0 < param_1) && (param_1 < 9)) && (*(int **)(DAT_005125f0 + 0x30) != (int *)0x0)) {
    puVar1 = *(uint **)(**(int **)(DAT_005125f0 + 0x30) + -0x10 + param_1 * 0x10);
    if (puVar1 != (uint *)0x0) {
      if (*(short *)(**(int **)(*puVar1 + 2) + 0x20) < 9) {
        uVar2 = FUN_00412cc0(0);
        *(undefined4 *)(**(int **)(*puVar1 + 2) + 0x2a) = uVar2;
      }
      FUN_004444e0(puVar1);
    }
    *(undefined4 *)(**(int **)(DAT_005125f0 + 0x30) + -0x10 + param_1 * 0x10) = 0;
  }
  return;
}


