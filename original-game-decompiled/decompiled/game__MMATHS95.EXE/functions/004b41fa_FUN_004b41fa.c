
/* ==== FUN_004b41fa @ 004b41fa ==== 
 * signature: undefined __fastcall FUN_004b41fa(undefined4 param_1)
 * body: 004b41fa-004b41fb
 */

void __fastcall FUN_004b41fa(undefined4 param_1)

{
  char *pcVar1;
  code *pcVar2;
  uint in_EAX;
  int unaff_EBX;
  int unaff_EBP;
  
  *(char *)(unaff_EBP + 0x40) = *(char *)(unaff_EBP + 0x40) + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)((in_EAX | 0x1f004b40) + 0xf1004b41);
  *pcVar1 = *pcVar1 + (char)((uint)(unaff_EBX + -2) >> 8);
  *(char *)(unaff_EBP + 0x41) = *(char *)(unaff_EBP + 0x41) + (char)(in_EAX | 0x1f004b40) + '\x02';
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


