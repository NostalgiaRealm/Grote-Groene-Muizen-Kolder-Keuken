
/* ==== FUN_10c0_00b0 @ 10c0:00b0 ==== 
 * signature: undefined __stdcall16far FUN_10c0_00b0(void)
 * body: 10c0:00b0-10c0:00e2;10c0:00e4-10c0:00fd
 */

void __stdcall16far FUN_10c0_00b0(int param_1)

{
  undefined2 unaff_SS;
  undefined1 local_a [8];
  
  if ((-1 < param_1) && (param_1 < 0x41)) {
    if (param_1 < 0x39) {
      FUN_10c0_0028(param_1,0x103,local_a,unaff_SS);
      FUN_10b8_05e8(local_a,unaff_SS);
      return;
    }
    if (*(char *)0x913c != '\0') {
      FUN_14b0_0a6c(param_1 + -0x38);
    }
  }
  return;
}


