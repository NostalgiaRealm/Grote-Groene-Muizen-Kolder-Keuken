
/* ==== FUN_00401630 @ 00401630 ==== 
 * signature: undefined __stdcall FUN_00401630(void)
 * body: 00401630-004016c2
 */

void FUN_00401630(void)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_005193e0 == (byte *)0x0) {
    DAT_005193e4 = 0;
  }
  else {
    DAT_005193e4 = *(undefined4 *)(DAT_005193e0 + 10);
  }
  if (*(short *)(DAT_00512fec + 6) < 0) {
    piVar1 = *(int **)(DAT_00512fec + 2);
    if ((piVar1 != (int *)0x0) && (iVar2 = *piVar1, *(short *)(iVar2 + 0xe) == -0x4000)) {
      if (((*(byte *)(iVar2 + 0x32) & 0x20) == 0) || (DAT_005193c8 = 1, *(int *)(iVar2 + 0x34) == 0)
         ) {
        DAT_005193c8 = 0;
      }
      if (DAT_005193c8 == 0) {
        return;
      }
      FUN_004020c0(**(int **)(DAT_00512fec + 2));
      goto LAB_004016b1;
    }
  }
  DAT_005193c8 = 0;
LAB_004016b1:
  if (DAT_005193c8 != 0) {
    *DAT_005193e0 = *DAT_005193e0 | 0x80;
  }
  return;
}


