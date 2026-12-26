
/* ==== SMACKFRAMERATE @ 1000:0f60 ==== 
 * signature: undefined __stdcall16far SMACKFRAMERATE(void)
 * body: 1000:0f60-1000:0fa3
 */

void __stdcall16far SMACKFRAMERATE(void)

{
  if (DAT_1018_0058 == 0) {
    (*DAT_1018_19ec)();
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}


