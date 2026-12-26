
/* ==== FUN_14f8_3120 @ 14f8:3120 ==== 
 * signature: undefined __cdecl16far FUN_14f8_3120(void)
 * body: 14f8:3120-14f8:317c
 */

void __cdecl16far FUN_14f8_3120(void)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  long local_a;
  long local_6;
  
  uVar1 = 1;
  FUN_1228_11f4(0x30fe,0x14f8);
  if (*(int *)0x86f0 == 0) {
    FUN_11d0_12d0(&local_a,unaff_SS);
    if ((local_a == 8) && (local_6 == 0x44)) {
      uVar1 = 2;
      FUN_1228_11f4(0xf68,0x1228);
      if (*(int *)0x86f0 != 0) {
        return;
      }
    }
    FUN_12d8_2b54(uVar1,0xe5);
  }
  return;
}


