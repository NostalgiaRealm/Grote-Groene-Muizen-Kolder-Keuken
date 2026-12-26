
/* ==== FUN_00505666 @ 00505666 ==== 
 * signature: undefined4 __stdcall FUN_00505666(void)
 * body: 00505666-0050567c
 */

undefined4 FUN_00505666(void)

{
  undefined4 in_EAX;
  undefined1 *unaff_EDI;
  undefined4 unaff_retaddr;
  
  *unaff_EDI = (char)in_EAX;
  unaff_EDI[1] = (char)((uint)in_EAX >> 8);
  unaff_EDI[2] = (char)((uint)in_EAX >> 0x10);
  return unaff_retaddr;
}


