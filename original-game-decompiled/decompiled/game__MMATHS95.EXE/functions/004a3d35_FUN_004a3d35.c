
/* ==== FUN_004a3d35 @ 004a3d35 ==== 
 * signature: undefined __fastcall FUN_004a3d35(int param_1, int param_2)
 * body: 004a3d35-004a3d37
 */

void __fastcall FUN_004a3d35(int param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  int in_EAX;
  char cVar5;
  byte *pbVar4;
  char *unaff_EBX;
  char *unaff_ESI;
  char *unaff_EDI;
  char *pcVar3;
  
  pcVar3 = (char *)(param_2 + param_1 * 2);
  *pcVar3 = *pcVar3 + (char)((uint)unaff_EBX >> 8);
  *unaff_EDI = *unaff_EDI + (char)unaff_EBX;
  cVar5 = (char)((uint)param_1 >> 8);
  *unaff_EBX = *unaff_EBX + cVar5;
  unaff_EBX[0x3c] = unaff_EBX[0x3c] + (char)in_EAX;
  cVar2 = (char)((uint)(param_2 + -1) >> 8);
  pbVar4 = (byte *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(cVar5 + cVar2,(byte)param_1));
  cVar5 = in((short)(param_2 + -1));
  *unaff_EDI = cVar5;
  *(char *)(in_EAX + -0x3bffb5c4) = *(char *)(in_EAX + -0x3bffb5c4) + (char)unaff_EBX;
  cVar2 = (char)in_EAX + cVar2;
  pcVar3 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar2);
  *unaff_ESI = *unaff_ESI + cVar2;
  *pcVar3 = *pcVar3 + cVar2;
  *pcVar3 = *pcVar3 + cVar2;
  *(int *)(param_2 + -2) = (int)(pcVar3 + *(int *)(param_2 + -2));
  *pbVar4 = *pbVar4 | (byte)param_1;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


