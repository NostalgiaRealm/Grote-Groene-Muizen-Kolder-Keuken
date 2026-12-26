
/* ==== FUN_004984ee @ 004984ee ==== 
 * signature: undefined __fastcall FUN_004984ee(int param_1)
 * body: 004984ee-004984ef
 */

void __fastcall FUN_004984ee(int param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 in_EAX;
  undefined4 *unaff_EDI;
  
  *unaff_EDI = in_EAX;
  puVar1 = (undefined4 *)(param_1 * 3 + 0x4984c100);
  *puVar1 = *puVar1;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


