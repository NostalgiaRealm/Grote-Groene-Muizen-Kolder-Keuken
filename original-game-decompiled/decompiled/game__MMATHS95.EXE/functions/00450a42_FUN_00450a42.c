
/* ==== FUN_00450a42 @ 00450a42 ==== 
 * signature: undefined __fastcall FUN_00450a42(undefined4 param_1, char * param_2)
 * body: 00450a42-00450a43
 */

void __fastcall FUN_00450a42(undefined4 param_1,char *param_2)

{
  code *pcVar1;
  byte bVar2;
  undefined4 in_EAX;
  undefined3 uVar5;
  int iVar4;
  undefined4 unaff_EBX;
  int unaff_EBP;
  char *pcVar3;
  
  *param_2 = *param_2 + (char)((uint)param_1 >> 8);
  bVar2 = *(byte *)(unaff_EBP + 1);
  uVar5 = (undefined3)((uint)in_EAX >> 8);
  *param_2 = *param_2 + (char)((uint)unaff_EBX >> 8);
  bVar2 = (byte)in_EAX | bVar2 | *(byte *)(unaff_EBP + 2);
  pcVar3 = (char *)CONCAT31(uVar5,bVar2);
  *pcVar3 = *pcVar3 + bVar2;
  iVar4 = CONCAT31(uVar5,bVar2 + 8);
  *(int *)(&stack0x00000000 + iVar4) = *(int *)(&stack0x00000000 + iVar4) + iVar4;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


