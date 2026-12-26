
/* ==== FUN_004c9040 @ 004c9040 ==== 
 * signature: undefined __thiscall FUN_004c9040(void * this, short param_1)
 * body: 004c9040-004c908e
 */

void __thiscall FUN_004c9040(void *this,short param_1)

{
  uint *puVar1;
  
  if (*(int **)(DAT_005125f0 + 0x30) != (int *)0x0) {
    if ((0 < param_1) && (param_1 < 9)) {
      if (*(int *)(**(int **)(DAT_005125f0 + 0x30) + -0x10 + param_1 * 0x10) == 0) {
        FUN_004c8bf0(CONCAT22((short)((uint)this >> 0x10),param_1));
      }
      puVar1 = *(uint **)(**(int **)(DAT_005125f0 + 0x30) + -0x10 + param_1 * 0x10);
      if (puVar1 != (uint *)0x0) {
        FUN_0044bba0(puVar1);
      }
    }
  }
  return;
}


