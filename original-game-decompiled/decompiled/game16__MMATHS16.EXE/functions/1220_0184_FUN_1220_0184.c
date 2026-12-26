
/* ==== FUN_1220_0184 @ 1220:0184 ==== 
 * signature: undefined __stdcall16far FUN_1220_0184(void)
 * body: 1220:0184-1220:01b3
 */

void __stdcall16far FUN_1220_0184(int param_1,int param_2)

{
  char cVar1;
  
  if ((param_2 != 0 || param_1 != 0) && (DAT_1610_0cae != 0)) {
    cVar1 = FUN_1220_00ba(param_1,param_2);
    if (cVar1 != '\0') {
      FUN_11f0_0000(param_1,param_2);
    }
  }
  return;
}


