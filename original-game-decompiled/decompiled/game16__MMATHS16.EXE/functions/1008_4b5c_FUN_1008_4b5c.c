
/* ==== FUN_1008_4b5c @ 1008:4b5c ==== 
 * signature: undefined __cdecl16far FUN_1008_4b5c(void)
 * body: 1008:4b5c-1008:4ba8
 */

/* WARNING: Removing unreachable block (ram,0x10084b97) */

void __cdecl16far FUN_1008_4b5c(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  
  uVar2 = FUN_1008_322e(0x1610,0x1610,unaff_BP + 1);
  if (*(int *)&DAT_1610_1648 != 0) {
    if (*(int *)&DAT_1610_14e8 == 2) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
    }
    else {
      FUN_1008_2031();
    }
  }
  return;
}


