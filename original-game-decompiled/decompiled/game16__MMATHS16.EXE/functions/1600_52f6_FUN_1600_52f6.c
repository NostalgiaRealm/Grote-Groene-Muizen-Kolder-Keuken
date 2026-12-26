
/* ==== FUN_1600_52f6 @ 1600:52f6 ==== 
 * signature: undefined __stdcall16far FUN_1600_52f6(void)
 * body: 1600:52f6-1600:5306;1600:5308-1600:5356
 */

char __stdcall16far FUN_1600_52f6(int param_1)

{
  char cVar1;
  
  if (DAT_1610_0d0a != 0) {
    return '\0';
  }
  DAT_1610_0d0a = 1;
  FUN_1380_09b2();
  FUN_1420_06d8();
  cVar1 = FUN_1600_5998();
  if (cVar1 != '\0') {
    DAT_1610_0d08 = param_1;
    *(undefined1 *)((int)DAT_1610_29f0 + 0x396) = 1;
    *(undefined1 *)((int)DAT_1610_29f0 + 0x397) = 1;
    if (param_1 != 1) {
      FUN_1600_50aa(param_1);
    }
  }
  DAT_1610_0d0a = 0;
  return cVar1;
}


