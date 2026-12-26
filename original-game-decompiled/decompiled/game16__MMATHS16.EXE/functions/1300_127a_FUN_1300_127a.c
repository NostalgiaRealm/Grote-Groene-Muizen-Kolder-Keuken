
/* ==== FUN_1300_127a @ 1300:127a ==== 
 * signature: undefined __stdcall16far FUN_1300_127a(void)
 * body: 1300:127a-1300:12c4
 */

void __stdcall16far FUN_1300_127a(uint param_1)

{
  SETFOCUS();
  FUN_1300_0384();
  if ((param_1 & 0xff7f) == 0x10) {
    SENDMESSAGE((uint *)&UINT_1610_1740,0x7fff0000,0,0x401);
  }
  return;
}


