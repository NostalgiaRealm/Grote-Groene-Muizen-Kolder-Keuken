
/* ==== FUN_1010_3e3a @ 1010:3e3a ==== 
 * signature: undefined __cdecl16far FUN_1010_3e3a(void)
 * body: 1010:3e3a-1010:3e89
 */

void __cdecl16far
FUN_1010_3e3a(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5)

{
  undefined2 unaff_CS;
  
  if (DAT_1018_0456 != 0) {
    _WOWCALLPROC32(DAT_1018_0938,DAT_1018_093a,2,0,4,0,param_1,param_2,param_3,param_4,0,0,param_5,
                   param_5 >> 0xf);
    return;
  }
  _LLSEEK(unaff_CS,param_5,param_3,param_4);
  return;
}


