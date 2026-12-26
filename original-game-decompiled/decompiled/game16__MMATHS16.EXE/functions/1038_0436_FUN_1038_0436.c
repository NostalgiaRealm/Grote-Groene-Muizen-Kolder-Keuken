
/* ==== FUN_1038_0436 @ 1038:0436 ==== 
 * signature: undefined __stdcall16far FUN_1038_0436(void)
 * body: 1038:0436-1038:048e
 */

void __stdcall16far FUN_1038_0436(void)

{
  undefined2 unaff_SS;
  
  if (((*(int *)0x588 != 0x436) || (*(int *)0x58a != 0x1038)) && (*(int *)0x208 == 0)) {
    *(undefined2 *)0x208 = 1;
    (*(code *)*(undefined2 *)0x588)();
    *(undefined2 *)0x208 = 0;
    return;
  }
  FUN_1038_0326();
  return;
}


