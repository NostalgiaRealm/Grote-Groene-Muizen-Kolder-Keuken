
/* ==== FUN_004dba9e @ 004dba9e ==== 
 * signature: undefined __fastcall FUN_004dba9e(undefined4 param_1, int param_2)
 * body: 004dba9e-004dba9f
 */

void __fastcall FUN_004dba9e(undefined4 param_1,int param_2)

{
  char in_AL;
  char cVar1;
  char cVar3;
  int unaff_EBX;
  int *unaff_EDI;
  undefined4 uStack00000184;
  uint *in_stack_00000198;
  undefined2 in_stack_0000019c;
  char *pcVar2;
  
  cVar1 = (char)((uint)param_2 >> 8);
  *(char *)(unaff_EBX + -0x48) = *(char *)(unaff_EBX + -0x48) + cVar1;
  *(char *)(param_2 + -0x6effb248) = *(char *)(param_2 + -0x6effb248) + in_AL;
  cVar3 = (char)((uint)unaff_EBX >> 8);
  *(char *)unaff_EDI = (char)*unaff_EDI + cVar1;
  *(char *)((int)unaff_EDI + -0x47) = *(char *)((int)unaff_EDI + -0x47) + (char)unaff_EBX;
  *(char *)(unaff_EBX + -0x47) = *(char *)(unaff_EBX + -0x47) + cVar1;
  pcVar2 = (char *)(CONCAT31((int3)((uint)param_2 >> 8),(char)param_2 + 'M' + cVar3) + -0x5cffb247);
  *pcVar2 = *pcVar2 + 'M';
  cVar1 = (char)unaff_EBX + 'M';
  pcVar2 = (char *)CONCAT31((int3)((uint)unaff_EBX >> 8),cVar1);
  *pcVar2 = *pcVar2 + cVar1;
  pcVar2[-0x46] = pcVar2[-0x46] + 'M';
  cRamb9230007 = cRamb9230007 + cVar3;
  *unaff_EDI = *unaff_EDI + -0x45d1ffb3;
  bRamba01004d = bRamba01004d | 0x4d;
  uStack00000184 = 0x4dbb91;
  FUN_004db800(in_stack_00000198,in_stack_0000019c,'\x01');
  return;
}


