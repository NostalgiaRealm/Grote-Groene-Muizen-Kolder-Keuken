
/* ==== FUN_1298_064e @ 1298:064e ==== 
 * signature: undefined __stdcall16far FUN_1298_064e(void)
 * body: 1298:064e-1298:066c;1298:066e-1298:0674;1298:0676-1298:067c;1298:067e-1298:0684;1298:0686-1298:068c
 */

undefined2 __stdcall16far FUN_1298_064e(uint param_1)

{
  char cVar1;
  
  if (param_1 == 0x19) {
    return 4;
  }
  if (param_1 < 0x1a) {
    cVar1 = (char)param_1;
    if (cVar1 == '\x01') {
      return 1;
    }
    if (cVar1 == '\x02') {
      return 2;
    }
    if (cVar1 == '\x03') {
      return 3;
    }
  }
  return 0;
}


