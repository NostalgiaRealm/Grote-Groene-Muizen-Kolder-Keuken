
/* ==== FUN_004da142 @ 004da142 ==== 
 * signature: undefined __fastcall FUN_004da142(int * param_1, undefined4 param_2)
 * body: 004da142-004da143
 */

void __fastcall FUN_004da142(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 in_EAX;
  byte *pbVar3;
  char cVar5;
  int iVar4;
  undefined4 unaff_EBX;
  uint *puVar6;
  
  iVar4 = CONCAT31((int3)((uint)param_2 >> 8),0xa0);
  cVar5 = (char)((uint)param_2 >> 8);
  *(char *)(iVar4 + -0x3fffb260) = *(char *)(iVar4 + -0x3fffb260) + cVar5;
  puVar6 = (uint *)CONCAT22((short)((uint)unaff_EBX >> 0x10),
                            CONCAT11((char)((uint)unaff_EBX >> 8) + (char)((uint)in_EAX >> 8),
                                     (char)unaff_EBX));
  *(char *)(iVar4 + 0xb004da0) = *(char *)(iVar4 + 0xb004da0) + cVar5;
  *(char *)param_1 = (char)*param_1 + (char)((uint)param_1 >> 8);
  iVar2 = iRama138004d;
  *(char *)(iVar4 + 0x4da0) = *(char *)(iVar4 + 0x4da0) + (char)((uint)iRama138004d >> 8);
  *(char *)puVar6 = (char)*puVar6 + (char)param_1;
  *param_1 = *param_1 + iVar2;
  *param_1 = *param_1 + iVar2;
  pbVar3 = (byte *)(((uint)param_1 | *puVar6) + *puVar6 | *puVar6 | *puVar6 | *puVar6 | *puVar6 |
                    *puVar6 | *puVar6);
  *pbVar3 = *pbVar3 | (byte)pbVar3;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


