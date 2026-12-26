
/* ==== FUN_1000_4fba @ 1000:4fba ==== 
 * signature: undefined __cdecl16near FUN_1000_4fba(void)
 * body: 1000:4fba-1000:4fd9
 */

void __cdecl16near FUN_1000_4fba(void)

{
  undefined2 uVar1;
  undefined2 *in_EDX;
  undefined2 *unaff_BP;
  undefined2 *unaff_SI;
  undefined2 unaff_SS;
  
  while( true ) {
    if (unaff_SI == unaff_BP) {
      return;
    }
    uVar1 = *in_EDX;
    *unaff_SI = uVar1;
    in_EDX = in_EDX + 1;
    unaff_SI = unaff_SI + 1;
    if ((char)((uint)uVar1 >> 8) == '\0') break;
    if ((char)uVar1 == '\0') {
      return;
    }
  }
  return;
}


