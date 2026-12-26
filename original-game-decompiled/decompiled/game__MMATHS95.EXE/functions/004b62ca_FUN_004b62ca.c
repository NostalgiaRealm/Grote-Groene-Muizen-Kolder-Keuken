
/* ==== FUN_004b62ca @ 004b62ca ==== 
 * signature: undefined __fastcall FUN_004b62ca(char * param_1)
 * body: 004b62ca-004b62cb
 */

/* WARNING: This function may have set the stack pointer */

void __fastcall FUN_004b62ca(char *param_1)

{
  char *pcVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int unaff_EBX;
  
  *param_1 = *param_1 + (char)((uint)(unaff_EBX + -1) >> 8);
  uVar6 = uRam0000001c;
  uVar5 = uRam00000018;
  iVar4 = iRam00000014;
  piVar3 = piRam00000000;
  *(char *)(iRam00000004 + 0x5004b61) =
       *(char *)(iRam00000004 + 0x5004b61) + (char)uRam00000010 + -1;
  pcVar1 = (char *)(iVar4 + 0x62);
  *pcVar1 = *pcVar1 + (char)(uVar6 >> 8);
  pcVar1 = (char *)(iVar4 + 0x4b5d);
  *pcVar1 = *pcVar1 + (char)((uint)uVar5 >> 8);
  *piVar3 = *piVar3 + (uVar6 | 0x60);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


