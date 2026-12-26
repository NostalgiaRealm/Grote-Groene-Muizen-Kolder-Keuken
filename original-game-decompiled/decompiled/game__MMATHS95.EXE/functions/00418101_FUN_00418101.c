
/* ==== FUN_00418101 @ 00418101 ==== 
 * signature: undefined __fastcall FUN_00418101(char * param_1)
 * body: 00418101-00418103
 */

void __fastcall FUN_00418101(char *param_1)

{
  code *pcVar1;
  byte bVar2;
  byte *in_EAX;
  byte bVar4;
  char *unaff_EBX;
  byte *pbVar3;
  
  *param_1 = *param_1 + -0x4e;
  *param_1 = *param_1 + -0x45;
  *param_1 = *param_1 + -0x3c;
  *param_1 = *param_1 + -0x1a;
  *param_1 = *param_1 + -0x11;
  *param_1 = *param_1 + -8;
  *param_1 = *param_1 + -2;
  *param_1 = *param_1;
  bVar4 = (byte)param_1;
  *in_EAX = *in_EAX + bVar4;
  *in_EAX = *in_EAX | bVar4;
  *in_EAX = *in_EAX | bVar4;
  *in_EAX = *in_EAX | bVar4;
  *(char **)in_EAX = param_1 + *(int *)in_EAX;
  bVar2 = (char)in_EAX + *unaff_EBX;
  pbVar3 = (byte *)CONCAT31((int3)((uint)in_EAX >> 8),bVar2);
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  pbVar3[(int)param_1] = pbVar3[(int)param_1] | bVar2;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  *pbVar3 = *pbVar3 | bVar4;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


