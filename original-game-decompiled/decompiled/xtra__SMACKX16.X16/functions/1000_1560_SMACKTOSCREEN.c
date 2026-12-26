
/* ==== SMACKTOSCREEN @ 1000:1560 ==== 
 * signature: undefined __stdcall16far SMACKTOSCREEN(void)
 * body: 1000:1560-1000:1605
 */

void __stdcall16far SMACKTOSCREEN(void)

{
  if (DAT_1018_0058 == 0) {
    (*DAT_1018_19ec)();
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}


