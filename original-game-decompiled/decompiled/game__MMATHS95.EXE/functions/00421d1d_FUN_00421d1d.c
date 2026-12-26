
/* ==== FUN_00421d1d @ 00421d1d ==== 
 * signature: undefined __fastcall FUN_00421d1d(undefined4 param_1, int param_2)
 * body: 00421d1d-00421d1f
 */

void __fastcall FUN_00421d1d(undefined4 param_1,int param_2)

{
  byte bVar1;
  code *pcVar2;
  undefined4 in_EAX;
  char *pcVar3;
  byte bVar4;
  byte bVar7;
  int iVar5;
  int *unaff_EBX;
  byte *pbVar6;
  
  out(0x1c,(char)in_EAX);
  iVar5 = param_2 + 1;
  bVar7 = (byte)((uint)iVar5 >> 8);
  bVar4 = (byte)iVar5;
  pbVar6 = (byte *)CONCAT22((short)((uint)iVar5 >> 0x10),CONCAT11(bVar7 * '\x02',bVar4));
  bVar1 = *pbVar6;
  *pbVar6 = *pbVar6 + bVar4;
  pcVar3 = (char *)((CONCAT31((int3)((uint)in_EAX >> 8),((char)in_EAX + -0x42) - CARRY1(bVar7,bVar7)
                             ) + -0x1cdb0042) - (uint)CARRY1(bVar1,bVar4));
  *pcVar3 = *pcVar3 + (char)pcVar3;
  *(char *)unaff_EBX = (char)*unaff_EBX + (char)pcVar3;
  *(char **)(pbVar6 + 1) =
       pcVar3 + *(int *)(pbVar6 + 1) + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


