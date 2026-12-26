
/* ==== FUN_14f8_2d82 @ 14f8:2d82 ==== 
 * signature: undefined __cdecl16far FUN_14f8_2d82(void)
 * body: 14f8:2d82-14f8:2d9c;14f8:2d9e-14f8:2dae
 */

undefined2 __cdecl16far FUN_14f8_2d82(void)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined1 local_c [8];
  int local_4;
  
  cVar1 = FUN_11d0_12ec(&local_4,unaff_SS,local_c,unaff_SS);
  if ((cVar1 != '\0') && ((local_4 == 0x3c || (local_4 == 0x9e)))) {
    return 1;
  }
  return 0;
}


