
/* ==== FUN_004efbbd @ 004efbbd ==== 
 * signature: undefined __stdcall FUN_004efbbd(void)
 * body: 004efbbd-004efbcb
 */

void FUN_004efbbd(void)

{
  code *pcVar1;
  int in_EAX;
  
  iRam05050505 = iRam05050505 + in_EAX + 0xf0f0f0f;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


