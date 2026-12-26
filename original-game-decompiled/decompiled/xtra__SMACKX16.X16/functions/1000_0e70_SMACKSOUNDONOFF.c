
/* ==== SMACKSOUNDONOFF @ 1000:0e70 ==== 
 * signature: undefined __stdcall16far SMACKSOUNDONOFF(void)
 * body: 1000:0e70-1000:0ed0
 */

void __stdcall16far SMACKSOUNDONOFF(void)

{
  if (DAT_1018_0058 == 0) {
    (*DAT_1018_19ec)();
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}


