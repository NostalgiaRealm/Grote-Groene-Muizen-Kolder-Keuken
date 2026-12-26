
/* ==== FUN_00481660 @ 00481660 ==== 
 * signature: undefined __stdcall FUN_00481660(void)
 * body: 00481660-004816ae
 */

void FUN_00481660(void)

{
  if ((*(short *)(DAT_00512fec + 6) < 0) && (DAT_0051834c == 0)) {
    DAT_00514184 = thunk_FUN_0044a560();
    DAT_0051834c = *(int *)(DAT_00512fec + 0x20);
    *(undefined4 *)(DAT_00512fec + 0x20) = 0;
    FUN_0044b380(DAT_00514184);
    FUN_00414320(DAT_005145cc);
  }
  return;
}


