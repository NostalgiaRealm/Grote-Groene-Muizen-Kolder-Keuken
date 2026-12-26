
/* ==== FUN_13a8_13da @ 13a8:13da ==== 
 * signature: undefined __stdcall16far FUN_13a8_13da(void)
 * body: 13a8:13da-13a8:140d
 */

void __stdcall16far FUN_13a8_13da(int param_1,int param_2)

{
  char cVar1;
  
  if (param_2 != 0 || param_1 != 0) {
    FUN_13a8_1500(param_1,param_2);
    cVar1 = FUN_13a8_0a94(param_1,param_2);
    if (cVar1 != '\0') {
      FUN_13a8_0ace(0,param_1,param_2);
    }
  }
  return;
}


