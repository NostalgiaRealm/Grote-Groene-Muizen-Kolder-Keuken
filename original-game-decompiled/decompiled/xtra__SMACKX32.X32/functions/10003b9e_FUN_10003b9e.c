
/* ==== FUN_10003b9e @ 10003b9e ==== 
 * signature: undefined __fastcall FUN_10003b9e(char * param_1, uint * param_2)
 * body: 10003b9e-10003b9f
 */

void __fastcall FUN_10003b9e(char *param_1,uint *param_2)

{
  uint uVar1;
  code *pcVar2;
  undefined6 uVar3;
  byte bVar4;
  byte bVar5;
  byte *in_EAX;
  char *pcVar6;
  char cVar7;
  byte bVar9;
  uint *puVar8;
  char cVar10;
  char cVar12;
  byte *unaff_EBX;
  byte *pbVar11;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  char cVar13;
  
  bVar4 = (byte)in_EAX;
  cVar13 = (char)((uint)in_EAX >> 8);
  *(char *)(unaff_EBP + 0x39) = *(char *)(unaff_EBP + 0x39) + cVar13 + (*in_EAX < bVar4);
  cVar7 = (char)param_2;
  *in_EAX = *in_EAX + cVar7;
  uVar3 = *(undefined6 *)param_1;
  *in_EAX = *in_EAX + cVar7;
  *param_2 = *param_2 ^ (uint)uVar3;
  *in_EAX = *in_EAX + cVar7;
  puVar8 = (uint *)((int)param_2 + -1);
  unaff_EBX[0x3a] = unaff_EBX[0x3a] + cVar13 + (bVar4 < *in_EAX);
  cVar7 = (char)puVar8;
  *in_EAX = *in_EAX + cVar7;
  out(*unaff_ESI,(short)puVar8);
  cVar12 = (char)((uint)unaff_EBX >> 8);
  unaff_EBX[0x3a] = unaff_EBX[0x3a] + cVar12 + (bVar4 < *in_EAX);
  *in_EAX = *in_EAX + cVar7;
  LOCK();
  uVar1 = *puVar8;
  *puVar8 = (uint)uVar3;
  UNLOCK();
  *in_EAX = *in_EAX + cVar7;
  bVar5 = (byte)unaff_EBX;
  *(char *)(uVar1 + 0xab10003a) = *(char *)(uVar1 + 0xab10003a) + bVar4 + (bVar5 < *unaff_EBX);
  bVar9 = (byte)((uint)puVar8 >> 8);
  *(char *)(uVar1 + 0xc310003a) = *(char *)(uVar1 + 0xc310003a) + bVar9 + (bVar5 < *unaff_EBX);
  cVar10 = bVar4 * '\x02' + (bVar5 < *unaff_EBX) + bVar9 + (bVar5 < *unaff_EBX);
  cVar13 = (cVar13 + (char)param_1 + (bVar5 < *unaff_EBX) + cVar12 + (bVar5 < *unaff_EBX)) * '\x02'
           + (bVar5 < *unaff_EBX);
  pbVar11 = (byte *)CONCAT22((short)((uint)in_EAX >> 0x10),CONCAT11(cVar13,cVar10));
  *unaff_EBX = *unaff_EBX + (char)param_1 + (bVar5 < *unaff_EBX);
  *param_1 = *param_1 + cVar7 + (unaff_EBX < *(byte **)unaff_EBX);
  *(char *)puVar8 = *(char *)puVar8 + cVar10 + (unaff_EBX < *(byte **)unaff_EBX);
  *pbVar11 = *pbVar11 + cVar12 + (unaff_EBX < *(byte **)unaff_EBX);
  pbVar11[uVar1] = pbVar11[uVar1] + (char)((uint)param_1 >> 8) + (unaff_EBX < *(byte **)unaff_EBX);
  *unaff_EBX = *unaff_EBX + cVar7;
  pcVar6 = (char *)((uint)unaff_EBX ^ 0x3e10003b);
  *(char *)(uVar1 + 0x3b) = *(char *)(uVar1 + 0x3b) + (char)pcVar6 + (pcVar6 < *(char **)pcVar6);
  *pcVar6 = *pcVar6 + cVar7;
  param_1[0x3b] = param_1[0x3b] + cVar10 + (pcVar6 < *(char **)pcVar6);
  *pcVar6 = *pcVar6 + cVar7;
  *pcVar6 = *pcVar6 + cVar7;
  bVar4 = *pbVar11;
  *pbVar11 = *pbVar11 + bVar9;
  *(char *)(unaff_EBP + 0x3b) = *(char *)(unaff_EBP + 0x3b) + cVar13 + CARRY1(bVar4,bVar9);
  *pcVar6 = *pcVar6 + cVar7;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


