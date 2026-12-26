
/* ==== FUN_1110_052a @ 1110:052a ==== 
 * signature: undefined __stdcall16far FUN_1110_052a(void)
 * body: 1110:052a-1110:05d8
 */

void __stdcall16far FUN_1110_052a(void)

{
  undefined2 uVar1;
  long lVar2;
  long local_a;
  long local_6;
  
  local_a = 0;
  if (DAT_1610_2e1b != '\0') {
    if (1 < DAT_1610_2d94) {
      local_6 = FUN_1150_03cc();
      uVar1 = (undefined2)((ulong)local_6 >> 0x10);
      if (local_6 != 0) {
        if (*(long *)((int)local_6 + 0x6a) != 0) {
          local_a = FUN_12c8_02a4(*(undefined4 *)((int)local_6 + 0x6a));
        }
      }
    }
    if (*(long *)((int)DAT_1610_29f0 + 0x9e) != 0) {
      lVar2 = FUN_15a0_0cd8();
      if (lVar2 != 0) {
        lVar2 = FUN_15a0_0daa();
        if (lVar2 != 0) {
          FUN_14d0_0cbe(0xffff,lVar2);
        }
      }
    }
    if (local_a != 0) {
      FUN_12c8_0324(local_a,*(undefined4 *)((int)local_6 + 0x6a));
    }
  }
  return;
}


