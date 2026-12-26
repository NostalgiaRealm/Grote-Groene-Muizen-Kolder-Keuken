
/* ==== FUN_00484761 @ 00484761 ==== 
 * signature: undefined __fastcall FUN_00484761(int param_1)
 * body: 00484761-00484763
 */

void __fastcall FUN_00484761(int param_1)

{
  char *pcVar1;
  code *pcVar2;
  uint in_EAX;
  uint uVar3;
  int iVar4;
  int unaff_EBX;
  int *unaff_ESI;
  
  uVar3 = in_EAX | 0x27004843;
  *(char *)(param_1 + 0x43) = *(char *)(param_1 + 0x43) + (char)uVar3 + -1;
  *(char *)(unaff_EBX + 0x44) = *(char *)(unaff_EBX + 0x44) + (char)unaff_EBX + '\x01';
  *(char *)(unaff_EBX + 0x44) = *(char *)(unaff_EBX + 0x44) + (char)(uVar3 - 3 >> 8);
  iVar4 = uVar3 - 4;
  pcVar1 = (char *)(unaff_EBX + 0x49 + iVar4 * 2);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  *(char *)(uVar3 + 0x483f) = *(char *)(uVar3 + 0x483f) + (char)iVar4;
  *unaff_ESI = *unaff_ESI + iVar4;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


