
/* ==== FUN_1008_6370 @ 1008:6370 ==== 
 * signature: undefined __cdecl16near FUN_1008_6370(void)
 * body: 1008:6370-1008:638e
 */

undefined2 __cdecl16near FUN_1008_6370(void)

{
  undefined2 uVar1;
  undefined2 *unaff_SI;
  
  *(byte *)(unaff_SI + 5) = *(byte *)(unaff_SI + 5) | 0x20;
  uVar1 = unaff_SI[4];
  *unaff_SI = unaff_SI[3];
  unaff_SI[1] = uVar1;
  unaff_SI[2] = 0;
  return 0xffff;
}


