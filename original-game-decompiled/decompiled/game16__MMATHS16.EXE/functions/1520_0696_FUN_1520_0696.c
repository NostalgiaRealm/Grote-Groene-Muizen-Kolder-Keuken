
/* ==== FUN_1520_0696 @ 1520:0696 ==== 
 * signature: undefined __cdecl16far FUN_1520_0696(void)
 * body: 1520:0696-1520:06de;1520:06e0-1520:06f3
 */

void __cdecl16far FUN_1520_0696(void)

{
  char cVar1;
  undefined2 unaff_SS;
  long local_a;
  undefined2 local_6 [2];
  
  cVar1 = FUN_11c0_1010(local_6,unaff_SS,0x10004);
  if (((cVar1 != '\0') && (cVar1 = FUN_1148_085a(), cVar1 != '\0')) &&
     (cVar1 = FUN_11c0_1010(&local_a,unaff_SS,0x20004), cVar1 != '\0')) {
    FUN_1540_1156(local_a != 0,0,0x12,local_6[0]);
    FUN_1060_14ac(0);
  }
  return;
}


