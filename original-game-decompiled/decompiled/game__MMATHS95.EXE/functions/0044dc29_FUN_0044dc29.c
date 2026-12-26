
/* ==== FUN_0044dc29 @ 0044dc29 ==== 
 * signature: undefined __fastcall FUN_0044dc29(int param_1, byte * param_2)
 * body: 0044dc29-0044dc2b
 */

/* WARNING: Instruction at (ram,0x0044dc36) overlaps instruction at (ram,0x0044dc35)
    */

void __fastcall FUN_0044dc29(int param_1,byte *param_2)

{
  char *pcVar1;
  uint *puVar2;
  code *pcVar3;
  byte bVar4;
  int *in_EAX;
  byte bVar6;
  int iVar7;
  char *unaff_EBX;
  byte *unaff_EDI;
  byte *pbVar5;
  
  puVar2 = (uint *)((int)param_2 * 2 + 0x3b);
  *puVar2 = *puVar2 << 1 | (uint)((int)*puVar2 < 0);
  pbVar5 = (byte *)((int)param_2 * 2 + 0x7d);
  bVar4 = (byte)param_1;
  *pbVar5 = *pbVar5 << (bVar4 & 7) | *pbVar5 >> 8 - (bVar4 & 7);
  pbVar5 = (byte *)((int)param_2 * 2 + 0x2c);
  *pbVar5 = *pbVar5 << (bVar4 & 7) | *pbVar5 >> 8 - (bVar4 & 7);
  puVar2 = (uint *)((int)param_2 * 2 + -0x67);
  *puVar2 = *puVar2 << (bVar4 & 0x1f) | *puVar2 >> 0x20 - (bVar4 & 0x1f);
  pbVar5 = (byte *)((int)param_2 * 2 + -0xf);
  *pbVar5 = *pbVar5 << (bVar4 & 7) | *pbVar5 >> 8 - (bVar4 & 7);
  while( true ) {
    pbVar5 = (byte *)((int)param_2 * 2 + 0x22);
    bVar6 = (byte)param_1;
    *pbVar5 = *pbVar5 << (bVar6 & 7) | *pbVar5 >> 8 - (bVar6 & 7);
    puVar2 = (uint *)((int)param_2 * 2 + 0x2c);
    *puVar2 = *puVar2 << (bVar6 & 0x1f) | *puVar2 >> 0x20 - (bVar6 & 0x1f);
    puVar2 = (uint *)((int)param_2 * 2 + -0x41);
    *puVar2 = *puVar2 << (bVar6 & 0x1f) | *puVar2 >> 0x20 - (bVar6 & 0x1f);
    pbVar5 = (byte *)((int)param_2 * 2);
    *pbVar5 = *pbVar5 << 1 | (char)*pbVar5 < '\0';
    *in_EAX = (int)(param_2 + *in_EAX);
    bVar4 = (char)param_2 + *unaff_EBX + 8;
    pbVar5 = (byte *)CONCAT31((int3)((uint)param_2 >> 8),bVar4);
    bRam06080808 = bRam06080808 | bVar4;
    *pbVar5 = *pbVar5 | bVar6;
    *unaff_EDI = *unaff_EDI | bVar4;
    iVar7 = param_1 + -1;
    if (iVar7 == 0 || *unaff_EDI == 0) break;
    unaff_EBX[(int)in_EAX * 8] = unaff_EBX[(int)in_EAX * 8] + (char)((uint)iVar7 >> 8);
    *(char *)(param_1 + -0xeffbb2f) = *(char *)(param_1 + -0xeffbb2f) + (char)unaff_EBX;
    param_2 = pbVar5;
    param_1 = iVar7;
  }
  pcVar1 = (char *)(iVar7 + (int)in_EAX * 8);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  pcVar1 = (char *)(param_1 + 0x43 + (int)in_EAX * 8);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  *(char *)(param_1 + -0x30) = *(char *)(param_1 + -0x30) + (char)((uint)in_EAX >> 8);
  unaff_EBX[(int)in_EAX * 8 + 0x44] = unaff_EBX[(int)in_EAX * 8 + 0x44] + (char)in_EAX;
  *pbVar5 = *pbVar5 + bVar4;
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


