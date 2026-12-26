
/* ==== FUN_14b0_0efa @ 14b0:0efa ==== 
 * signature: undefined __stdcall16far FUN_14b0_0efa(void)
 * body: 14b0:0efa-14b0:0f29
 */

undefined4 __stdcall16far FUN_14b0_0efa(int param_1)

{
  int iVar1;
  
  if (DAT_1610_0d3e._2_2_ == 0 && (int *)DAT_1610_0d3e == (int *)0x0) {
    iVar1 = FUN_14b0_0cbe();
    if (iVar1 == 0) {
      return 0;
    }
  }
  return CONCAT22(((int *)DAT_1610_0d3e)[1],param_1 * 0x12 + *DAT_1610_0d3e + -0x12);
}


