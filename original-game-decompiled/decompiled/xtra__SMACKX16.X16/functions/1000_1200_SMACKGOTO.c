
/* ==== SMACKGOTO @ 1000:1200 ==== 
 * signature: undefined __stdcall16far SMACKGOTO(void)
 * body: 1000:1200-1000:1260
 */

void __stdcall16far SMACKGOTO(void)

{
  if (DAT_1018_0058 == 0) {
    (*DAT_1018_19ec)();
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}


