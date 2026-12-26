
/* ==== FUN_1028_0b4e @ 1028:0b4e ==== 
 * signature: undefined __stdcall16far FUN_1028_0b4e(void)
 * body: 1028:0b4e-1028:0b86;1028:0b88-1028:0bde
 */

void __stdcall16far FUN_1028_0b4e(undefined2 *param_1)

{
  undefined2 unaff_SS;
  undefined2 local_6;
  undefined2 local_4;
  
  if (((*(int *)0x594 != 0xb4e) || (*(int *)0x596 != 0x1028)) && (*(int *)0x204 == 0)) {
    *(undefined2 *)0x204 = 1;
    (*(code *)*(undefined2 *)0x594)();
    *(undefined2 *)0x204 = 0;
    return;
  }
  GETCURSORPOS();
  *(undefined2 *)(undefined4 *)&DAT_1610_28f0 = local_4;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_28f0 + 2) = local_6;
  SCREENTOCLIENT((uint *)&UINT_1610_1740,&local_6,unaff_SS);
  if (*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 10) != 0) {
    FUN_1360_07bc(&local_4,unaff_SS,&local_6,unaff_SS);
  }
  *param_1 = local_4;
  ((undefined2 *)param_1)[1] = local_6;
  return;
}


