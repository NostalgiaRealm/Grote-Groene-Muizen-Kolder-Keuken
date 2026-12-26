
/* ==== SMACKNEXTFRAME @ 1000:1380 ==== 
 * signature: undefined __stdcall16far SMACKNEXTFRAME(void)
 * body: 1000:1380-1000:13d6
 */

void __stdcall16far SMACKNEXTFRAME(void)

{
  if (DAT_1018_0058 == 0) {
    (*DAT_1018_19ec)();
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}


