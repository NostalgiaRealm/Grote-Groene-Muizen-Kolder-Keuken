
/* ==== FUN_004b50d1 @ 004b50d1 ==== 
 * signature: undefined __fastcall FUN_004b50d1(uint * param_1, int * param_2)
 * body: 004b50d1-004b50d3
 */

void __fastcall FUN_004b50d1(uint *param_1,int *param_2)

{
  code *pcVar1;
  char cVar2;
  undefined4 in_EAX;
  undefined2 uVar6;
  int iVar3;
  char *pcVar4;
  int unaff_EBX;
  int iVar7;
  int unaff_EDI;
  byte in_CF;
  char in_PF;
  char in_AF;
  char in_ZF;
  char in_SF;
  char cVar5;
  
  uVar6 = (undefined2)((uint)in_EAX >> 0x10);
  cVar2 = (char)in_EAX;
  cVar5 = (in_SF << 7 | in_ZF << 6 | in_AF << 4 | in_PF << 2 | 2U | in_CF) +
          (char)((uint)(unaff_EBX + -1) >> 8);
  iVar3 = CONCAT22(uVar6,CONCAT11(cVar5,cVar2));
  *(char *)(unaff_EBX + 0x4c) = *(char *)(unaff_EBX + 0x4c) + (char)unaff_EBX + -2;
  pcVar4 = (char *)(iVar3 + 0x15004b4e);
  *pcVar4 = *pcVar4 + (char)((uint)(unaff_EBX + -3) >> 8);
  iVar7 = unaff_EBX + -4;
  pcVar4 = (char *)(unaff_EDI + 0x4a + (int)param_1 * 2);
  *pcVar4 = *pcVar4 + cVar5;
  pcVar4 = (char *)(iVar3 + (int)param_2 * 2);
  *pcVar4 = *pcVar4 + cVar5;
  pcVar4 = (char *)(CONCAT22((short)((uint)iVar7 >> 0x10),
                             CONCAT11((char)((uint)iVar7 >> 8) + cVar2,(char)iVar7)) + 0x4e);
  *pcVar4 = *pcVar4 + (char)((uint)param_2 >> 8);
  pcVar4 = (char *)CONCAT22(uVar6,CONCAT11(cVar5 + (char)((uint)param_1 >> 8),cVar2));
  *pcVar4 = *pcVar4 + cVar2;
  *param_2 = (int)(pcVar4 + *param_2);
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


