
/* ==== FUN_004ea0c9 @ 004ea0c9 ==== 
 * signature: undefined __fastcall FUN_004ea0c9(undefined4 param_1, int param_2)
 * body: 004ea0c9-004ea0cb
 */

void __fastcall FUN_004ea0c9(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  char cVar4;
  int in_EAX;
  char *pcVar5;
  int *piVar6;
  int *unaff_EBX;
  char in_AF;
  
  cVar4 = (char)(in_EAX + 1);
  pbVar1 = (byte *)(param_2 + -0x6dffb161);
  bVar2 = *pbVar1;
  *pbVar1 = *pbVar1 + (byte)param_2;
  pcVar5 = (char *)CONCAT22((short)((uint)(in_EAX + 1) >> 0x10),
                            CONCAT11(((char)*pbVar1 < '\0') << 7 | (*pbVar1 == 0) << 6 | in_AF << 4
                                     | ((POPCOUNT(*pbVar1) & 1U) == 0) << 2 | 2U |
                                     CARRY1(bVar2,(byte)param_2),cVar4));
  piVar6 = (int *)CONCAT22((short)((uint)param_1 >> 0x10),
                           CONCAT11((char)((uint)param_1 >> 8) + (char)((uint)param_2 >> 8),
                                    (char)param_1));
  *pcVar5 = *pcVar5 + cVar4;
  *piVar6 = (int)(pcVar5 + *piVar6 + *unaff_EBX);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


