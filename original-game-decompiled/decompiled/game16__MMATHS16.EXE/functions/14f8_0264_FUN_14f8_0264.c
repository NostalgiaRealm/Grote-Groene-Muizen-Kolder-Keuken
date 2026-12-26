
/* ==== FUN_14f8_0264 @ 14f8:0264 ==== 
 * signature: undefined __cdecl16far FUN_14f8_0264(void)
 * body: 14f8:0264-14f8:0300;14f8:0302-14f8:0309
 */

undefined2 __cdecl16far FUN_14f8_0264(void)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined1 local_12 [8];
  long local_a;
  long local_6;
  
  do {
    FUN_11d0_0d16();
    FUN_11d0_1206(*(undefined4 *)0x86f2);
    cVar1 = FUN_11d0_11ec(*(undefined4 *)0x86f2);
    if (cVar1 != '\0') {
      FUN_14f8_2bfa();
      return 0;
    }
    FUN_11d0_0cbc();
    cVar1 = FUN_14f8_2d16(0x43,&local_a,unaff_SS);
    if (cVar1 == '\0') {
      if ((local_a == 8) && (local_6 == 0x1a)) {
        return 1;
      }
    }
    else {
      cVar1 = FUN_14f8_2d16(0x2f,local_12,unaff_SS);
      if (cVar1 != '\0') {
        return 0;
      }
      FUN_11e8_09e6(local_12,unaff_SS);
    }
    FUN_11e8_09e6(&local_a,unaff_SS);
    cVar1 = FUN_11d0_0c08();
    if (cVar1 == '\0') {
      FUN_14f8_2bfa();
    }
  } while (*(int *)0x86f0 == 0);
  return 0;
}


