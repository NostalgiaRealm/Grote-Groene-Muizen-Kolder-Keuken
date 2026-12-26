
/* ==== FUN_004c93f0 @ 004c93f0 ==== 
 * signature: int __stdcall FUN_004c93f0(short param_1)
 * body: 004c93f0-004c941e
 */

int FUN_004c93f0(short param_1)

{
  int iVar1;
  
  if (DAT_0051a70c == (int *)0x0) {
    iVar1 = FUN_004c9240();
    if (iVar1 == 0) {
      return 0;
    }
  }
  return param_1 * 0x12 + -0x12 + *DAT_0051a70c;
}


