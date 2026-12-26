
/* ==== FUN_1358_0ac4 @ 1358:0ac4 ==== 
 * signature: undefined __stdcall16far FUN_1358_0ac4(void)
 * body: 1358:0ac4-1358:0b1d
 */

void __stdcall16far FUN_1358_0ac4(int param_1)

{
  long *plVar1;
  int iVar2;
  undefined2 unaff_SS;
  
  iVar2 = 0;
  plVar1 = (long *)0x6ca8;
  while ((*plVar1 == 0 || (*(int *)((int)*plVar1 + 8) != param_1))) {
    iVar2 = iVar2 + 1;
    plVar1 = plVar1 + 1;
    if ((long *)0x6da7 < plVar1) {
      return;
    }
  }
  FUN_1138_005a(*(undefined4 *)(iVar2 * 4 + 0x6ca8));
  *(undefined4 *)(iVar2 * 4 + 0x6ca8) = 0;
  return;
}


