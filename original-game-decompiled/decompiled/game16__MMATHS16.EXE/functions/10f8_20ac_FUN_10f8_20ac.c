
/* ==== FUN_10f8_20ac @ 10f8:20ac ==== 
 * signature: undefined __stdcall16far FUN_10f8_20ac(void)
 * body: 10f8:20ac-10f8:20e5
 */

void __stdcall16far FUN_10f8_20ac(undefined4 param_1)

{
  if (((*(int *)0x74b0 != (int)param_1) || (*(int *)0x74b2 != param_1._2_2_)) &&
     (*(int *)((int)*DAT_1610_2a1c + 4) != 1)) {
    *(undefined4 *)0x74b0 = param_1;
  }
  return;
}


