
/* ==== HANDLEFTP @ 1008:bb78 ==== 
 * signature: undefined __stdcall16far HANDLEFTP(void)
 * body: 1008:bb78-1008:bbd6
 */

void __stdcall16far
HANDLEFTP(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  if (DAT_1018_10ce != 0 || DAT_1018_10cc != (code *)0x0) {
    if ((DAT_1018_0456 == 0) || (DAT_1018_05d2 != 0)) {
      (*DAT_1018_10cc)();
    }
    else {
      _WOWCALLPROC32(DAT_1018_10cc,DAT_1018_10ce,0,0,3,0,param_4,0,param_3,0,param_1,param_2,0x1018)
      ;
    }
  }
  return;
}


