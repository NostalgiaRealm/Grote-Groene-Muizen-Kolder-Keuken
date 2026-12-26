
/* ==== FUN_00413c80 @ 00413c80 ==== 
 * signature: undefined __stdcall FUN_00413c80(undefined1 param_1)
 * body: 00413c80-00413cd2
 */

void FUN_00413c80(undefined1 param_1)

{
  if (*(short *)(DAT_00512fec + 6) < 0) {
    switch(param_1) {
    case 0:
    case 1:
      FUN_00413c30(*(int **)(DAT_00512fec + 0x3a));
      return;
    case 2:
      FUN_00413c30(*(int **)(DAT_00512fec + 0x20));
      return;
    case 4:
      FUN_00413c30(*(int **)(DAT_00512fec + 0x3e));
    }
  }
  return;
}


