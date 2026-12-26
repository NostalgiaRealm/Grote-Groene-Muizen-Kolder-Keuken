
/* ==== SMACKSIMULATE @ 1000:0d60 ==== 
 * signature: undefined __stdcall16far SMACKSIMULATE(void)
 * body: 1000:0d60-1000:0da3
 */

void __stdcall16far SMACKSIMULATE(void)

{
  if (DAT_1018_0058 == 0) {
    (*DAT_1018_19ec)();
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}


