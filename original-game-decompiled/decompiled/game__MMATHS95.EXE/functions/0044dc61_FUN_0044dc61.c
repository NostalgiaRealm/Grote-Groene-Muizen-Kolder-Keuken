
/* ==== FUN_0044dc61 @ 0044dc61 ==== 
 * signature: undefined __fastcall FUN_0044dc61(int param_1, int * param_2)
 * body: 0044dc61-0044dc63
 */

void __fastcall FUN_0044dc61(int param_1,int *param_2)

{
  char *pcVar1;
  byte *pbVar2;
  uint *puVar3;
  code *pcVar4;
  byte bVar5;
  byte *in_EAX;
  byte bVar6;
  int iVar7;
  char *unaff_EBX;
  byte *unaff_EDI;
  char in_ZF;
  
  while( true ) {
    iVar7 = param_1 + -1;
    if (iVar7 == 0 || in_ZF != '\0') break;
    unaff_EBX[(int)param_2 * 8] = unaff_EBX[(int)param_2 * 8] + (char)((uint)iVar7 >> 8);
    *(char *)(param_1 + -0xeffbb2f) = *(char *)(param_1 + -0xeffbb2f) + (char)unaff_EBX;
    pbVar2 = (byte *)((int)in_EAX * 2 + 0x22);
    bVar6 = (byte)iVar7;
    *pbVar2 = *pbVar2 << (bVar6 & 7) | *pbVar2 >> 8 - (bVar6 & 7);
    puVar3 = (uint *)((int)in_EAX * 2 + 0x2c);
    *puVar3 = *puVar3 << (bVar6 & 0x1f) | *puVar3 >> 0x20 - (bVar6 & 0x1f);
    puVar3 = (uint *)((int)in_EAX * 2 + -0x41);
    *puVar3 = *puVar3 << (bVar6 & 0x1f) | *puVar3 >> 0x20 - (bVar6 & 0x1f);
    pbVar2 = (byte *)((int)in_EAX * 2);
    *pbVar2 = *pbVar2 << 1 | (char)*pbVar2 < '\0';
    *param_2 = (int)(in_EAX + *param_2);
    bVar5 = (char)in_EAX + *unaff_EBX + 8;
    in_EAX = (byte *)CONCAT31((int3)((uint)in_EAX >> 8),bVar5);
    bRam06080808 = bRam06080808 | bVar5;
    *in_EAX = *in_EAX | bVar6;
    *unaff_EDI = *unaff_EDI | bVar5;
    in_ZF = *unaff_EDI == 0;
    param_1 = iVar7;
  }
  pcVar1 = (char *)(iVar7 + (int)param_2 * 8);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  pcVar1 = (char *)(param_1 + 0x43 + (int)param_2 * 8);
  *pcVar1 = *pcVar1 + (char)((uint)in_EAX >> 8);
  *(char *)(param_1 + -0x30) = *(char *)(param_1 + -0x30) + (char)((uint)param_2 >> 8);
  unaff_EBX[(int)param_2 * 8 + 0x44] = unaff_EBX[(int)param_2 * 8 + 0x44] + (char)param_2;
  *in_EAX = *in_EAX + (char)in_EAX;
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


