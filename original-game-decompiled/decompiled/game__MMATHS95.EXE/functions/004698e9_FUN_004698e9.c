
/* ==== FUN_004698e9 @ 004698e9 ==== 
 * signature: undefined __fastcall FUN_004698e9(char param_1, int * param_2)
 * body: 004698e9-004698eb
 */

void __fastcall FUN_004698e9(char param_1,int *param_2)

{
  short in_AX;
  short sVar1;
  char cVar3;
  char *pcVar2;
  int unaff_EBX;
  int unaff_ESI;
  ushort in_ES;
  
  sVar1 = in_AX + -1;
  pcVar2 = (char *)(int)sVar1;
  *(char *)(unaff_ESI + -0x67) = *(char *)(unaff_ESI + -0x67) + param_1;
  pcVar2[unaff_EBX * 4 + 0x46] = pcVar2[unaff_EBX * 4 + 0x46] + (char)param_2;
  *(char *)(param_2 + -0x1a) = (char)param_2[-0x1a] + (char)unaff_EBX;
  cVar3 = (char)((ushort)sVar1 >> 8);
  pcVar2[-0x68] = pcVar2[-0x68] + cVar3;
  *(char *)(unaff_ESI + -100) = *(char *)(unaff_ESI + -100) + cVar3;
  *(char *)(param_2 + -0x1a) = (char)param_2[-0x1a] + (char)sVar1;
  *pcVar2 = *pcVar2 + (char)sVar1;
  *param_2 = (int)(pcVar2 + *param_2);
  FUN_004397a0(in_ES,'\0',sVar1 + (short)*(undefined4 *)(pcVar2 + 0x448bcccc) & 0xff08);
  return;
}


