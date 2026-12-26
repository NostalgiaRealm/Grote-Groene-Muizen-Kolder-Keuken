
/* ==== FUN_1218_0096 @ 1218:0096 ==== 
 * signature: undefined __stdcall16far FUN_1218_0096(void)
 * body: 1218:0096-1218:00cf
 */

void __stdcall16far FUN_1218_0096(undefined4 param_1)

{
  if (((*(int *)0x74b0 != (int)param_1) || (*(int *)0x74b2 != param_1._2_2_)) &&
     (*(int *)((int)*DAT_1610_2a1c + 4) != 1)) {
    *(undefined4 *)0x74b0 = param_1;
  }
  return;
}


