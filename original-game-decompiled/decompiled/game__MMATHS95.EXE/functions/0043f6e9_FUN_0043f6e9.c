
/* ==== FUN_0043f6e9 @ 0043f6e9 ==== 
 * signature: uint __fastcall FUN_0043f6e9(undefined4 param_1, undefined2 param_2)
 * body: 0043f6e9-0043f6eb
 */

/* WARNING: Control flow encountered bad instruction data */

uint __fastcall FUN_0043f6e9(undefined4 param_1,undefined2 param_2)

{
  uint in_EAX;
  int iVar1;
  char cVar2;
  int unaff_EBX;
  char *pcVar3;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  char in_SF;
  char in_OF;
  
  if (in_OF == in_SF) {
    *(char *)(unaff_ESI + -0x3ffbc13) =
         *(char *)(unaff_ESI + -0x3ffbc13) + (char)((uint)(unaff_EBX + 1) >> 8);
    iVar1 = in(param_2);
    *(char *)(iVar1 + -0x12) = *(char *)(iVar1 + -0x12) + (char)param_2;
    *(char *)(unaff_ESI + -0x33ffbc12) = *(char *)(unaff_ESI + -0x33ffbc12) + (char)param_1;
    out(param_2,(char)iVar1);
    *(char *)(unaff_EDI + -0x11) = *(char *)(unaff_EDI + -0x11) + (char)param_2;
    cVar2 = (char)((uint)param_1 >> 8);
    *(char *)(unaff_EBP + -0x11) = *(char *)(unaff_EBP + -0x11) + cVar2;
    *(char *)(unaff_EDI + -0x1affbc11) = *(char *)(unaff_EDI + -0x1affbc11) + cVar2;
    out(param_2,iVar1);
    pcVar3 = (char *)(unaff_EBX + 7);
    *pcVar3 = *pcVar3 + (char)pcVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return in_EAX & 0x6890051;
}


