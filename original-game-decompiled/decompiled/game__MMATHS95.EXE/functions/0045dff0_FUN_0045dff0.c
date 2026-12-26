
/* ==== FUN_0045dff0 @ 0045dff0 ==== 
 * signature: undefined __stdcall FUN_0045dff0(void)
 * body: 0045dff0-0045e026
 */

void FUN_0045dff0(void)

{
  if (DAT_00518c88 != (uint *)0x0) {
    FUN_004100a0(DAT_00518c88);
    DAT_00518c88 = (uint *)0x0;
  }
  if (DAT_00518c84 != 0) {
    FUN_0040dd20(DAT_00518c84);
    DAT_00518c84 = 0;
  }
  FUN_0045e0b0();
  return;
}


