
/* ==== FUN_0040dc35 @ 0040dc35 ==== 
 * signature: undefined __fastcall FUN_0040dc35(char * param_1, undefined2 param_2)
 * body: 0040dc35-0040dc37
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_0040dc35(char *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int in_EAX;
  char *pcVar2;
  char extraout_DL;
  int unaff_EBP;
  int unaff_ESI;
  undefined2 in_ES;
  undefined4 *in_stack_fffffff8;
  
  do {
    pcVar2 = param_1;
    *(char *)(unaff_EBP + -0x24ffbf27) =
         *(char *)(unaff_EBP + -0x24ffbf27) + (char)(in_EAX + 1U >> 8);
    in_stack_fffffff8 = (undefined4 *)CONCAT22((short)((uint)in_stack_fffffff8 >> 0x10),in_ES);
    in_EAX = (in_EAX + 1U & 0xffffffda) + 1;
    *pcVar2 = *pcVar2 + (char)((ushort)param_2 >> 8);
    param_1 = pcVar2 + 1;
    uVar1 = in(param_2);
    *in_stack_fffffff8 = uVar1;
  } while ((POPCOUNT((uint)param_1 & 0xff) & 1U) != 0);
  pcVar2[-0x67ffbf25] = pcVar2[-0x67ffbf25] + (char)param_1;
  func_0x46411d53();
  *(char *)(unaff_ESI + -0x3bffbf25) = *(char *)(unaff_ESI + -0x3bffbf25) + extraout_DL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


