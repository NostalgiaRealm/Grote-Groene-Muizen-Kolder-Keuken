
/* ==== FUN_1400_10a4 @ 1400:10a4 ==== 
 * signature: undefined __stdcall16far FUN_1400_10a4(void)
 * body: 1400:10a4-1400:10be;1400:10c0-1400:10e9
 */

char __stdcall16far FUN_1400_10a4(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_1400_0f64(param_1,param_3,0);
  if (cVar1 == '\0') {
    cVar1 = FUN_1400_0f64(param_1,param_3,0xc);
    if (cVar1 == '\0') {
      cVar1 = FUN_1400_0f64(param_1,param_3,8);
      return '\x01' - (cVar1 == '\0');
    }
  }
  return '\x01';
}


