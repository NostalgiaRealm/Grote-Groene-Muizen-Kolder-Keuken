
/* ==== FUN_1008_0867 @ 1008:0867 ==== 
 * signature: undefined FUN_1008_0867(void)
 * body: 1008:0867-1008:08b9
 */

/* WARNING: Removing unreachable block (ram,0x1008088c) */

void FUN_1008_0867(void)

{
  code *pcVar1;
  uint in_BX;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if (*(int *)(unaff_BP + 0xc) == 0) {
    FUN_1008_31e9();
    return;
  }
  if (in_BX < *(uint *)(unaff_BP + -0xc)) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  else {
    FUN_1008_2031();
  }
  FUN_1008_31e9();
  return;
}


