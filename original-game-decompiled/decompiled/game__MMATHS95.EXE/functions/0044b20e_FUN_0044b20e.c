
/* ==== FUN_0044b20e @ 0044b20e ==== 
 * signature: undefined __fastcall FUN_0044b20e(undefined4 param_1, char * param_2)
 * body: 0044b20e-0044b20f
 */

void __fastcall FUN_0044b20e(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  int in_EAX;
  int iVar2;
  char cVar3;
  char cVar4;
  undefined4 unaff_EBX;
  int unaff_EBP;
  code *unaff_ESI;
  int unaff_EDI;
  
  *(int *)(unaff_ESI + -0x517effbc) = *(int *)(unaff_ESI + -0x517effbc) + unaff_EBP;
  *param_2 = *param_2 + (char)in_EAX;
  cVar4 = (char)((uint)unaff_EBX >> 8);
  *(char *)(in_EAX + -0x51) = *(char *)(in_EAX + -0x51) + cVar4;
  cVar3 = (char)((uint)param_1 >> 8);
  *(char *)(unaff_EDI + -0x48) = *(char *)(unaff_EDI + -0x48) + cVar3;
  pcVar1 = (char *)(CONCAT22((short)((uint)unaff_EBX >> 0x10),
                             CONCAT11(cVar4 + cVar3,(char)unaff_EBX)) + -0x4f);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  unaff_ESI[-0x75] = (code)((char)unaff_ESI[-0x75] + (char)param_2);
  do {
    iVar2 = (*unaff_ESI)();
  } while (-1 < iVar2);
  do {
    iVar2 = (*unaff_ESI)();
  } while (iVar2 < 0);
  return;
}


