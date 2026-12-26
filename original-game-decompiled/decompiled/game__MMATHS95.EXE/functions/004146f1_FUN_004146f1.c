
/* ==== FUN_004146f1 @ 004146f1 ==== 
 * signature: undefined __fastcall FUN_004146f1(int param_1)
 * body: 004146f1-004146f3
 */

void __fastcall FUN_004146f1(int param_1)

{
  code *pcVar1;
  uint in_EAX;
  uint uVar2;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  
  uVar2 = in_EAX & *(uint *)(unaff_ESI + 0x41);
  *(char *)(param_1 + 0x46) = *(char *)(param_1 + 0x46) + (char)uVar2;
  *(char *)(unaff_EDI + 0x46) = *(char *)(unaff_EDI + 0x46) + (char)param_1 + '\x01';
  *(char *)(param_1 + 0x48) = *(char *)(param_1 + 0x48) + (char)unaff_EBX;
  *(char *)(unaff_EBX + 0x46) = *(char *)(unaff_EBX + 0x46) + (char)(uVar2 >> 8);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


