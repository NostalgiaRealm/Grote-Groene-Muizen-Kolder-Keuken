
/* ==== FUN_004b8b1a @ 004b8b1a ==== 
 * signature: undefined __fastcall FUN_004b8b1a(undefined4 param_1)
 * body: 004b8b1a-004b8b1b
 */

void __fastcall FUN_004b8b1a(undefined4 param_1)

{
  code *pcVar1;
  char cVar2;
  char *in_EAX;
  int *piVar3;
  int unaff_EBX;
  
  piVar3 = (int *)CONCAT31((int3)((uint)param_1 >> 8),
                           *(undefined1 *)
                            CONCAT31((int3)((uint)(unaff_EBX + -1) >> 8),
                                     (char)(unaff_EBX + -1) + (char)((uint)param_1 >> 8)));
  cVar2 = (char)in_EAX;
  *in_EAX = *in_EAX + cVar2;
  in_EAX[(int)&stack0x00000000] = in_EAX[(int)&stack0x00000000] + cVar2;
  *piVar3 = *piVar3 + CONCAT31((int3)((uint)in_EAX >> 8),cVar2 + '\x05');
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


