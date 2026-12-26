
/* ==== FUN_0040697e @ 0040697e ==== 
 * signature: undefined __fastcall FUN_0040697e(int param_1, undefined4 param_2)
 * body: 0040697e-0040697f
 */

void __fastcall FUN_0040697e(int param_1,undefined4 param_2)

{
  char *pcVar1;
  code *pcVar2;
  char *in_EAX;
  int iVar3;
  int unaff_EBX;
  int unaff_EBP;
  
  iVar3 = unaff_EBX + 1;
  pcVar1 = (char *)(CONCAT22((short)((uint)iVar3 >> 0x10),
                             CONCAT11((char)((uint)iVar3 >> 8) + (char)in_EAX,(char)iVar3)) + 0x6a);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  pcVar1 = (char *)(param_1 + unaff_EBP * 2);
  *pcVar1 = *pcVar1 + (char)iVar3 + '\x02';
  *in_EAX = *in_EAX + (char)((uint)param_1 >> 8);
  pcVar2 = (code *)swi(3);
  (*pcVar2)(0x68b10040);
  return;
}


