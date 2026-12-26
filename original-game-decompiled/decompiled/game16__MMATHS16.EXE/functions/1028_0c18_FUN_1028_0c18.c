
/* ==== FUN_1028_0c18 @ 1028:0c18 ==== 
 * signature: undefined __cdecl16far FUN_1028_0c18(void)
 * body: 1028:0c18-1028:0c4a;1028:0c4c-1028:0c53
 */

void __cdecl16far FUN_1028_0c18(void)

{
  undefined2 unaff_SS;
  
  if (((*(int *)&DAT_1610_0590 != 0xc18) || (*(int *)&DAT_1610_0592 != 0x1028)) &&
     (*(int *)0x200 == 0)) {
    *(undefined2 *)0x200 = 1;
    (*(code *)*(undefined2 *)&DAT_1610_0590)();
    *(undefined2 *)0x200 = 0;
    return;
  }
  FUN_1028_0bf2(0x1610);
  return;
}


