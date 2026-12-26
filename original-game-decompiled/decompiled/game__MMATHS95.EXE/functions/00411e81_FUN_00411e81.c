
/* ==== FUN_00411e81 @ 00411e81 ==== 
 * signature: undefined __fastcall FUN_00411e81(undefined4 param_1, undefined4 param_2)
 * body: 00411e81-00411e83
 */

void __fastcall FUN_00411e81(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  code *pcVar2;
  char *in_EAX;
  int iVar3;
  int unaff_EDI;
  int iStack_4;
  
  *(undefined1 *)(unaff_EDI + 0x2200411d) = *(undefined1 *)(unaff_EDI + 0x2200411d);
  *(char *)(unaff_EDI + 0x1d) = *(char *)(unaff_EDI + 0x1d) + (char)((uint)param_2 >> 8);
  *in_EAX = *in_EAX + (char)in_EAX;
  iVar3 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + '\x04');
  piVar1 = (int *)((int)&iStack_4 + iVar3);
  *piVar1 = *piVar1 + iVar3;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


