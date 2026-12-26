
/* ==== FUN_004ee935 @ 004ee935 ==== 
 * signature: undefined __fastcall FUN_004ee935(int param_1, int * param_2)
 * body: 004ee935-004ee937
 */

void __fastcall FUN_004ee935(int param_1,int *param_2)

{
  code *pcVar1;
  char cVar2;
  char extraout_AH;
  int in_EAX;
  char *pcVar3;
  char extraout_DH;
  int *piVar4;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  undefined1 in_ZF;
  undefined8 uVar5;
  
  while (!(bool)in_ZF) {
    *(char *)(param_1 + -0x18) = *(char *)(param_1 + -0x18) + (char)((uint)param_1 >> 8);
    *(char *)((int)param_2 + 0x4ee7) = *(char *)((int)param_2 + 0x4ee7) + (char)param_1;
    *param_2 = *param_2 + in_EAX;
    cVar2 = (char)in_EAX + '\v';
    in_EAX = CONCAT31((int3)((uint)in_EAX >> 8),cVar2);
    in_ZF = cVar2 == '\0';
  }
  *(char *)(unaff_EBX + -0x18) = *(char *)(unaff_EBX + -0x18) + (char)((uint)unaff_EBX >> 8);
  *(char *)(param_1 + -0x78ffb118) = *(char *)(param_1 + -0x78ffb118) + (char)in_EAX;
  func_0xe8ede998();
  *(char *)(unaff_EBP + -0x54ffb118) = *(char *)(unaff_EBP + -0x54ffb118) + extraout_AH;
  func_0xe8ffe9a4();
  *(char *)(unaff_EDI + -0x42ffb118) = *(char *)(unaff_EDI + -0x42ffb118) + extraout_DH;
  func_0xe911e9b0();
  func_0xe91de9b8();
  uVar5 = func_0xe7d8e9c0();
  piVar4 = (int *)((ulonglong)uVar5 >> 0x20);
  pcVar3 = (char *)uVar5;
  *pcVar3 = *pcVar3 + (char)uVar5;
  *piVar4 = (int)(pcVar3 + *piVar4);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


