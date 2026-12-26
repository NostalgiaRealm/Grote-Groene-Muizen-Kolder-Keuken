
/* ==== FUN_004ee8fa @ 004ee8fa ==== 
 * signature: undefined __fastcall FUN_004ee8fa(char * param_1)
 * body: 004ee8fa-004ee8fb
 */

void __fastcall FUN_004ee8fa(char *param_1)

{
  code *pcVar1;
  char cVar2;
  char extraout_AH;
  undefined4 in_EAX;
  char *pcVar4;
  int extraout_ECX;
  char extraout_DH;
  char extraout_DH_00;
  int *piVar5;
  char *unaff_EBX;
  int unaff_EBP;
  undefined8 *unaff_ESI;
  int unaff_EDI;
  undefined8 in_MM1;
  undefined8 uVar6;
  int iVar3;
  
  psubsb(in_MM1,*unaff_ESI);
  *param_1 = *param_1 + (char)((uint)in_EAX >> 8);
  func_0xe878e958();
  *unaff_EBX = *unaff_EBX + extraout_DH;
  uVar6 = func_0xe88ae960();
  piVar5 = (int *)((ulonglong)uVar6 >> 0x20);
  iVar3 = (int)uVar6;
  *(char *)(unaff_EBP + -0x18) = *(char *)(unaff_EBP + -0x18) + (char)uVar6;
  *(char *)(unaff_EDI + -0x18) = *(char *)(unaff_EDI + -0x18) + (char)((ulonglong)uVar6 >> 0x20);
  *(char *)(unaff_EBP + -0x18) = *(char *)(unaff_EBP + -0x18) + (char)unaff_EBX;
  unaff_EBX[-0x18] = unaff_EBX[-0x18] + (char)((ulonglong)uVar6 >> 8);
  do {
    *(char *)(extraout_ECX + -0x18) =
         *(char *)(extraout_ECX + -0x18) + (char)((uint)extraout_ECX >> 8);
    *(char *)((int)piVar5 + 0x4ee7) = *(char *)((int)piVar5 + 0x4ee7) + (char)extraout_ECX;
    *piVar5 = *piVar5 + iVar3;
    cVar2 = (char)iVar3 + '\v';
    iVar3 = CONCAT31((int3)((uint)iVar3 >> 8),cVar2);
  } while (cVar2 != '\0');
  unaff_EBX[-0x18] = unaff_EBX[-0x18] + (char)((uint)unaff_EBX >> 8);
  *(undefined1 *)(extraout_ECX + -0x78ffb118) = *(undefined1 *)(extraout_ECX + -0x78ffb118);
  func_0xe8ede998();
  *(char *)(unaff_EBP + -0x54ffb118) = *(char *)(unaff_EBP + -0x54ffb118) + extraout_AH;
  func_0xe8ffe9a4();
  *(char *)(unaff_EDI + -0x42ffb118) = *(char *)(unaff_EDI + -0x42ffb118) + extraout_DH_00;
  func_0xe911e9b0();
  func_0xe91de9b8();
  uVar6 = func_0xe7d8e9c0();
  piVar5 = (int *)((ulonglong)uVar6 >> 0x20);
  pcVar4 = (char *)uVar6;
  *pcVar4 = *pcVar4 + (char)uVar6;
  *piVar5 = (int)(pcVar4 + *piVar5);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


