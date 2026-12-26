
/* ==== FUN_14f8_048e @ 14f8:048e ==== 
 * signature: undefined __cdecl16far FUN_14f8_048e(void)
 * body: 14f8:048e-14f8:04cd
 */

undefined2 __cdecl16far FUN_14f8_048e(void)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined1 local_12 [8];
  undefined1 local_a [8];
  
  cVar1 = FUN_14f8_2d16(0x43,local_a,unaff_SS);
  if (cVar1 != '\0') {
    cVar1 = FUN_14f8_2d16(0x42,local_12,unaff_SS);
    if (cVar1 != '\0') {
      return 1;
    }
    FUN_11e8_09e6(local_12,unaff_SS);
  }
  FUN_11e8_09e6(local_a,unaff_SS);
  return 0;
}


