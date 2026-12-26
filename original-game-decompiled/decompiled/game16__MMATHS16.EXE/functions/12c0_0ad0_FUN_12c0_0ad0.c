
/* ==== FUN_12c0_0ad0 @ 12c0:0ad0 ==== 
 * signature: undefined __stdcall16far FUN_12c0_0ad0(void)
 * body: 12c0:0ad0-12c0:0b00;12c0:0b02-12c0:0b08;12c0:0b0a-12c0:0b10;12c0:0b12-12c0:0b18;12c0:0b1a-12c0:0b20;12c0:0b22-12c0:0b28
 */

undefined2 __stdcall16far FUN_12c0_0ad0(uint param_1)

{
  char cVar1;
  undefined2 uVar2;
  
  if (param_1 == 0x1c) {
    uVar2 = 0xffde;
  }
  else {
    if (param_1 < 0x1d) {
      cVar1 = (char)param_1;
      if (cVar1 == '\r') {
        return 0xffcf;
      }
      if (cVar1 < '\x0e') {
        if (cVar1 == '\x02') {
          return 0xffd5;
        }
        if (cVar1 == '\t') {
          return 0xffcd;
        }
      }
      else {
        if (cVar1 == '\x11') {
          return 0xffd0;
        }
        if (cVar1 == '\x18') {
          return 0xffd6;
        }
      }
    }
    uVar2 = 0xffdc;
  }
  return uVar2;
}


