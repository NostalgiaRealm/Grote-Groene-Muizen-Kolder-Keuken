
/* ==== FUN_004f0652 @ 004f0652 ==== 
 * signature: undefined __fastcall FUN_004f0652(undefined4 param_1, uint * param_2)
 * body: 004f0652-004f0653
 */

void __fastcall FUN_004f0652(undefined4 param_1,uint *param_2)

{
  char *pcVar1;
  code *pcVar2;
  byte bVar3;
  int in_EAX;
  byte bVar4;
  byte *unaff_EBX;
  int unaff_EBP;
  char *unaff_EDI;
  
  *(char *)param_2 = (char)*param_2 + 'O';
  *(char *)(in_EAX + -0x4cffb0fe) = *(char *)(in_EAX + -0x4cffb0fe) + (char)unaff_EBX;
  bVar4 = (char)param_1 + *unaff_EDI;
  bVar3 = bVar4 & 0x1f;
  *param_2 = *param_2 << bVar3 | *param_2 >> 0x20 - bVar3;
  bVar3 = (char)in_EAX + (char)((uint)unaff_EBX >> 8) & *unaff_EBX;
  pcVar1 = (char *)(CONCAT31((int3)((uint)param_1 >> 8),bVar4 + unaff_EDI[-1]) + 3);
  *pcVar1 = *pcVar1 + (char)param_2;
  *(char *)(unaff_EBP + -0x41ffb0fd) = *(char *)(unaff_EBP + -0x41ffb0fd) + bVar3;
  *(int *)unaff_EBX = *(int *)unaff_EBX + 1;
  *(char *)(unaff_EBP + 4) = *(char *)(unaff_EBP + 4) + bVar3;
  pcVar1 = (char *)(CONCAT31((int3)((uint)in_EAX >> 8),bVar3) + -0x1fffb0fc);
  *pcVar1 = *pcVar1 + (char)param_2;
  cRam8f004f05 = cRam8f004f05 + (char)((uint)param_2 >> 8);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


