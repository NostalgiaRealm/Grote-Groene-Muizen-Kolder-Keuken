
/* ==== FUN_00452d22 @ 00452d22 ==== 
 * signature: undefined __stdcall FUN_00452d22(void)
 * body: 00452d22-00452d23
 */

void FUN_00452d22(void)

{
  char cVar1;
  undefined4 in_EAX;
  int unaff_EBP;
  int unaff_EDI;
  byte in_CF;
  byte in_AF;
  byte bVar2;
  
  bVar2 = (byte)in_EAX;
  cVar1 = bVar2 + (9 < (bVar2 & 0xf) | in_AF) * '\x06' + (0x99 < bVar2 | in_CF) * '`';
  *(char *)(unaff_EDI + -0x3cffbad8) = *(char *)(unaff_EDI + -0x3cffbad8) + cVar1;
  *(char *)(unaff_EBP + 1) = *(char *)(unaff_EBP + 1) - cVar1;
                    /* WARNING: Could not recover jumptable at 0x00452d34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)CONCAT31((int3)((uint)in_EAX >> 8),cVar1))();
  return;
}


