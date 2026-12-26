
/* ==== FUN_1028_003c @ 1028:003c ==== 
 * signature: undefined __stdcall16far FUN_1028_003c(void)
 * body: 1028:003c-1028:00c3
 */

void __stdcall16far FUN_1028_003c(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  if ((param_1 == 2) || (param_1 == 8)) {
    if ((DAT_1610_0cb0 != '\0') &&
       ((DAT_1610_0cb3 == '\0' && (*(char *)((int)DAT_1610_29f8 + 0x1701) != '\0')))) {
      FUN_11b8_0076();
    }
    if (param_1 == 2) {
      DAT_1610_0cb1 = '\x01';
    }
    if (param_1 == 8) {
      DAT_1610_0cb2 = '\x01';
    }
  }
  else {
    if (param_1 == 3) {
      DAT_1610_0cb1 = '\0';
    }
    if (param_1 == 9) {
      DAT_1610_0cb2 = '\0';
    }
    if ((((DAT_1610_0cb1 == '\0') && (DAT_1610_0cb2 == '\0')) && (DAT_1610_0cb0 == '\0')) &&
       (*(char *)((int)DAT_1610_29f8 + 0x1701) != '\0')) {
      FUN_11b8_248e();
      return;
    }
  }
  return;
}


