
/* ==== FUN_00491580 @ 00491580 ==== 
 * signature: undefined4 __stdcall FUN_00491580(void)
 * body: 00491580-004915d1
 */

undefined4 FUN_00491580(void)

{
  DAT_005195c0 = 1;
  OpenClipboard(DAT_00514408);
  EmptyClipboard();
  CloseClipboard();
  DAT_005195c0 = 0;
  *DAT_005145dc = 0;
  DAT_005145dc[1] = 0;
  *(short *)(DAT_005145dc + 2) = *(short *)(DAT_005145dc + 2) + 1;
  *(undefined2 *)((int)DAT_005145dc + 10) = 0;
  return 0;
}


