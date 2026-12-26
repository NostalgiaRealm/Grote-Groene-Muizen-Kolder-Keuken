
/* ==== FUN_1370_1ee4 @ 1370:1ee4 ==== 
 * signature: undefined __stdcall16far FUN_1370_1ee4(void)
 * body: 1370:1ee4-1370:1efe;1370:1f00-1370:1f32
 */

void __stdcall16far FUN_1370_1ee4(void)

{
  int iVar1;
  undefined2 unaff_SS;
  
  iVar1 = OPENCLIPBOARD();
  if (iVar1 != 0) {
    (*(code *)*(undefined2 *)0x7e)((uint *)&UINT_1610_1740,&stack0x000c);
    CLOSECLIPBOARD((uint *)&UINT_1610_1740);
  }
  return;
}


