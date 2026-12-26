
/* ==== FUN_0043df49 @ 0043df49 ==== 
 * signature: undefined __fastcall FUN_0043df49(undefined4 param_1)
 * body: 0043df49-0043df4b
 */

void __fastcall FUN_0043df49(undefined4 param_1)

{
  byte bVar1;
  code *pcVar2;
  char in_AL;
  byte bVar3;
  int unaff_EBX;
  byte *pbVar5;
  char *pcVar4;
  
  bVar3 = (byte)param_1;
  pcVar4 = (char *)CONCAT22((short)((uint)param_1 >> 0x10),
                            CONCAT11((char)((uint)param_1 >> 8) + (char)((uint)(unaff_EBX + 1) >> 8)
                                     ,bVar3));
  pbVar5 = (byte *)(unaff_EBX + 2);
  bVar1 = *pbVar5;
  *pbVar5 = *pbVar5 + bVar3;
  *pcVar4 = *pcVar4 + (char)pbVar5 + (char)((uint)pbVar5 >> 8) + CARRY1(bVar1,bVar3) + '\x01';
  *pcVar4 = *pcVar4 + in_AL + -0x21;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


