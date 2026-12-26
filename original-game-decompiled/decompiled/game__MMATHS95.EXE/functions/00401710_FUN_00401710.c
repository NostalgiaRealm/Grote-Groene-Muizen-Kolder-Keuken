
/* ==== FUN_00401710 @ 00401710 ==== 
 * signature: undefined __stdcall FUN_00401710(void)
 * body: 00401710-0040174b
 */

void FUN_00401710(void)

{
  if (-1 < *(short *)(DAT_00512fec + 6)) {
    DAT_005193f4 = 1;
    return;
  }
  if (*(int **)(DAT_00512fec + 2) != (int *)0x0) {
    DAT_005193f4 = *(undefined2 *)(**(int **)(DAT_00512fec + 2) + 0x20);
    return;
  }
  DAT_005193f4 = DAT_00513788;
  return;
}


