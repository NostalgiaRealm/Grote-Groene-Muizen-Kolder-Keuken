
/* ==== FUN_0049d075 @ 0049d075 ==== 
 * signature: undefined __fastcall FUN_0049d075(int param_1, undefined4 param_2)
 * body: 0049d075-0049d077
 */

void __fastcall FUN_0049d075(int param_1,undefined4 param_2)

{
  code *pcVar1;
  char *in_EAX;
  char *pcVar2;
  byte *pbVar3;
  byte bVar4;
  int unaff_EDI;
  
  bVar4 = (byte)param_2 | (byte)in_EAX;
  pbVar3 = (byte *)(param_1 + -1);
  *in_EAX = *in_EAX + (char)((uint)in_EAX >> 8);
  *pbVar3 = *pbVar3 >> 1 | *pbVar3 << 7;
  pcVar2 = (char *)((uint)in_EAX ^ 0xd0);
  pcVar2[CONCAT31((int3)((uint)param_2 >> 8),bVar4) * 8 + 0x49] =
       pcVar2[CONCAT31((int3)((uint)param_2 >> 8),bVar4) * 8 + 0x49] + (char)pcVar2;
  *(char *)(unaff_EDI + -0x30) = *(char *)(unaff_EDI + -0x30) + bVar4;
  *(char *)(param_1 + -0x33) = *(char *)(param_1 + -0x33) + (char)((uint)(param_1 + -3) >> 8);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


