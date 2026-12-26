
/* ==== FUN_00411ac2 @ 00411ac2 ==== 
 * signature: undefined __fastcall FUN_00411ac2(char param_1, undefined1 * param_2)
 * body: 00411ac2-00411ac3
 */

void __fastcall FUN_00411ac2(char param_1,undefined1 *param_2)

{
  code *pcVar1;
  undefined1 unaff_BL;
  int unaff_ESI;
  
  LOCK();
  *param_2 = unaff_BL;
  UNLOCK();
  *(char *)(unaff_ESI + -0x67ffbee6) = *(char *)(unaff_ESI + -0x67ffbee6) + param_1 + '\x01';
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


