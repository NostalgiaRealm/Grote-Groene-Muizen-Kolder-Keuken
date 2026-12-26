
/* ==== FUN_00445e7d @ 00445e7d ==== 
 * signature: undefined __stdcall FUN_00445e7d(void)
 * body: 00445e7d-00445e7f
 */

void FUN_00445e7d(void)

{
  code *pcVar1;
  char cVar2;
  char *in_EAX;
  int *unaff_EDI;
  int unaff_retaddr;
  
  cVar2 = (char)in_EAX;
  *(char *)(unaff_retaddr + 0x5b) = *(char *)(unaff_retaddr + 0x5b) + cVar2;
  *(char *)(unaff_retaddr + 0x5b) = *(char *)(unaff_retaddr + 0x5b) + cVar2;
  *(char *)(unaff_retaddr + 0x5b) = *(char *)(unaff_retaddr + 0x5b) + cVar2;
  *(char *)(unaff_retaddr + 0x5b) = *(char *)(unaff_retaddr + 0x5b) + cVar2;
  *(char *)(unaff_retaddr + 0x5b) = *(char *)(unaff_retaddr + 0x5b) + cVar2;
  *(char *)(unaff_retaddr + 0x5b) = *(char *)(unaff_retaddr + 0x5b) + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *unaff_EDI = (int)(in_EAX + *unaff_EDI);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


