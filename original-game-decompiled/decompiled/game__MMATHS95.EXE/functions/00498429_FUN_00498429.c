
/* ==== FUN_00498429 @ 00498429 ==== 
 * signature: undefined __fastcall FUN_00498429(int param_1, undefined2 param_2)
 * body: 00498429-0049842b
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00498429(int param_1,undefined2 param_2)

{
  code *pcVar1;
  uint *puVar2;
  undefined1 *unaff_ESI;
  bool in_CF;
  
  if (!in_CF) {
    puVar2 = (uint *)(param_1 + -1);
    *puVar2 = *puVar2 | 0x4981ff;
    out(*unaff_ESI,param_2);
    *(byte *)puVar2 = *(byte *)puVar2 | 0xb0;
    *(byte *)puVar2 = *(byte *)puVar2 | 0xf7;
    *(byte *)puVar2 = *(byte *)puVar2 | 0x35;
    *puVar2 = *puVar2 | 0x73;
    *puVar2 = *puVar2 | 0xffffffae;
    *puVar2 = *puVar2 | 0xffffffe5;
    *puVar2 = *puVar2 | 0xffffffcc;
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


