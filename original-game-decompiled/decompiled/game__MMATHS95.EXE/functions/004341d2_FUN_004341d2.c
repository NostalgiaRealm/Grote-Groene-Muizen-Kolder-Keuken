
/* ==== FUN_004341d2 @ 004341d2 ==== 
 * signature: undefined __fastcall FUN_004341d2(int param_1, undefined4 param_2)
 * body: 004341d2-004341d3
 */

void __fastcall FUN_004341d2(int param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int unaff_EBX;
  uint *unaff_ESI;
  int unaff_EDI;
  
  *(char *)(unaff_EBX + -0x3fffbcbf) = *(char *)(unaff_EBX + -0x3fffbcbf) + (char)param_2;
  iVar3 = CONCAT31((int3)((uint)(in_EAX + 3) >> 8),
                   (char)(in_EAX + 3) + (char)((uint)param_2 >> 8) + (char)param_1) + 2;
  cRam2b004341 = cRam2b004341 + (char)unaff_EBX + '\x05';
  pcVar5 = (char *)(param_1 + 0x44 + iVar3 * 2);
  *pcVar5 = *pcVar5 + (char)iVar3;
  iVar3 = CONCAT31((int3)((uint)iVar3 >> 8),(char)iVar3 * '\x02');
  iVar4 = iVar3 + 1;
  pcVar5 = (char *)(iVar3 + 0x42);
  *pcVar5 = *pcVar5 + (char)unaff_EBX + '\a';
  cVar2 = (char)iVar4;
  *(char *)(unaff_EDI + -0x49ffbcbf) = *(char *)(unaff_EDI + -0x49ffbcbf) + cVar2;
  pcVar5 = (char *)CONCAT22((short)((uint)iVar4 >> 0x10),
                            CONCAT11((char)((uint)iVar4 >> 8) + cVar2,cVar2));
  *(char *)(unaff_ESI + 0x10) = (char)unaff_ESI[0x10] + (char)param_2;
  *pcVar5 = *pcVar5 + cVar2;
  *unaff_ESI = *unaff_ESI + param_1 + 3U;
  *unaff_ESI = *unaff_ESI | param_1 + 3U;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


