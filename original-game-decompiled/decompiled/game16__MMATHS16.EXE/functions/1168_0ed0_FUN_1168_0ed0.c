
/* ==== FUN_1168_0ed0 @ 1168:0ed0 ==== 
 * signature: undefined __stdcall16far FUN_1168_0ed0(void)
 * body: 1168:0ed0-1168:0efd
 */

undefined2 __stdcall16far FUN_1168_0ed0(uint param_1)

{
  char cVar1;
  
  if (param_1 == 0x2f) {
    return 0;
  }
  if ((param_1 < 0x30) && (cVar1 = (char)param_1, -1 < cVar1)) {
    if (cVar1 < '\x10') {
      return 0;
    }
    if (('\x10' < (char)(cVar1 + -0xf)) && ((char)(cVar1 + -0x20) < '\b')) {
      return 0;
    }
  }
  return 1;
}


