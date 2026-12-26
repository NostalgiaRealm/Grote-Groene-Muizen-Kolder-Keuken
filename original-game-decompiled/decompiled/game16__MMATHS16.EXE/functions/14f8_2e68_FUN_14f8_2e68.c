
/* ==== FUN_14f8_2e68 @ 14f8:2e68 ==== 
 * signature: undefined __cdecl16far FUN_14f8_2e68(void)
 * body: 14f8:2e68-14f8:2ee0;14f8:2ee2-14f8:2f12;14f8:2f14-14f8:2f28
 */

void __cdecl16far FUN_14f8_2e68(void)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  long local_a;
  long local_6;
  
  FUN_11d0_12d0(&local_a,unaff_SS);
  if (local_a == 8) {
    if (local_6 == 0x39) {
      uVar2 = 0;
      goto LAB_14f8_2f1e;
    }
    if (local_6 == 0x3a) goto LAB_14f8_2e88;
    if (local_6 != 0x45) goto LAB_14f8_2e7e;
    FUN_1228_127c(1);
  }
  else {
LAB_14f8_2e7e:
    FUN_11e8_09e6(&local_a,unaff_SS);
LAB_14f8_2e88:
    FUN_1228_11f4(0xf70,0x14f8);
    if (*(int *)0x86f0 != 0) {
      return;
    }
    uVar2 = 1;
    FUN_11d0_12d0(&local_a,unaff_SS);
    if ((local_a != 8) || (local_6 != 0x3c)) {
      FUN_11e8_09e6(&local_a,unaff_SS);
      goto LAB_14f8_2f1e;
    }
    cVar1 = FUN_14f8_2d16(0x45,&local_a,unaff_SS);
    if (cVar1 == '\0') {
      FUN_14f8_2bfa(0x20);
      return;
    }
  }
  FUN_1228_11f4(0xf68,0x1228);
  if (*(int *)0x86f0 != 0) {
    return;
  }
  uVar2 = 2;
LAB_14f8_2f1e:
  FUN_12d8_2b54(uVar2,0x2d);
  return;
}


