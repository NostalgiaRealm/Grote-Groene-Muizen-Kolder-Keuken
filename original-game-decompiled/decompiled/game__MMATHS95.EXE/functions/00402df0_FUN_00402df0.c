
/* ==== FUN_00402df0 @ 00402df0 ==== 
 * signature: undefined __stdcall FUN_00402df0(void)
 * body: 00402df0-00402e8d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402df0(void)

{
  undefined *local_4;
  
  FUN_00402e90((undefined2 *)&DAT_00512abe);
  FUN_00401700(&local_4);
  FUN_00401750(DAT_00512ac6);
  _DAT_0050f5b8 = *(undefined4 *)(**(int **)(DAT_00512ac6 + 0x1c) + 2);
  _DAT_0050f5bc = *(undefined4 *)(**(int **)(DAT_00512ac6 + 0x1c) + 6);
  FUN_00402980();
  *(undefined1 *)(DAT_005125d4 + 0x1701) = *(undefined1 *)(DAT_005125d4 + 0x16fe);
  if (DAT_00510298 != '\0') {
    DAT_00510298 = '\0';
    FUN_00428c70(4);
  }
  FUN_00402650((undefined2 *)&DAT_0050f5b8);
  FUN_00401750(local_4);
  if (DAT_00512bee != '\0') {
    DAT_00512bee = '\0';
    FUN_00459d10();
  }
  return;
}


