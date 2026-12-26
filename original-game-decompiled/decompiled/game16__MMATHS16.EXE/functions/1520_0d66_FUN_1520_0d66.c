
/* ==== FUN_1520_0d66 @ 1520:0d66 ==== 
 * signature: undefined __stdcall16far FUN_1520_0d66(void)
 * body: 1520:0d66-1520:0da5
 */

void __stdcall16far FUN_1520_0d66(long param_1)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined1 local_6 [4];
  
  cVar1 = FUN_11c0_1010(local_6,unaff_SS,0x20004);
  if (cVar1 != '\0') {
    if (param_1 == 0xa2) {
      FUN_1588_00ba();
    }
    else {
      FUN_1588_00d4();
    }
    FUN_1060_14ac(0);
  }
  return;
}


