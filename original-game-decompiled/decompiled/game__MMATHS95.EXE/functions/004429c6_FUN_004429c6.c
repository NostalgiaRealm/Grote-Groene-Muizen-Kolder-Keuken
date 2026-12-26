
/* ==== FUN_004429c6 @ 004429c6 ==== 
 * signature: undefined __fastcall FUN_004429c6(undefined4 param_1, int param_2)
 * body: 004429c6-004429c7
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void __fastcall FUN_004429c6(undefined4 param_1,int param_2)

{
  code *pcVar1;
  undefined4 in_EAX;
  int unaff_ESI;
  
  *(char *)(unaff_ESI + 0x26c90044) = *(char *)(unaff_ESI + 0x26c90044) + (char)((uint)in_EAX >> 8);
  *(char *)(param_2 + 0x4428) = *(char *)(param_2 + 0x4428) + (char)param_2;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


