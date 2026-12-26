
/* ==== SMACKSOUNDUSEMSS @ 1000:0cc0 ==== 
 * signature: undefined __stdcall16far SMACKSOUNDUSEMSS(void)
 * body: 1000:0cc0-1000:0d03
 */

void __stdcall16far SMACKSOUNDUSEMSS(void)

{
  if (DAT_1018_0058 == 0) {
    (*DAT_1018_19ec)();
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}


