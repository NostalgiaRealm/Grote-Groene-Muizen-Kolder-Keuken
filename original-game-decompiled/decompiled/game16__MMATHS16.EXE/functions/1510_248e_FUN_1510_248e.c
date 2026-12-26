
/* ==== FUN_1510_248e @ 1510:248e ==== 
 * signature: undefined __stdcall16far FUN_1510_248e(void)
 * body: 1510:248e-1510:24b4;1510:24b6-1510:24bc;1510:24be-1510:24c4;1510:24c6-1510:24cc;1510:24ce-1510:24e6
 */

void __stdcall16far FUN_1510_248e(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined2 local_4;
  
  if (param_3 == 1) {
    local_4 = 10;
  }
  else if (param_3 == 3) {
    local_4 = 0xc;
  }
  else if (param_3 == 4) {
    local_4 = 7;
  }
  else if (param_3 == 8) {
    local_4 = 0xb;
  }
  else if (param_3 == 9) {
    local_4 = 8;
  }
  else {
    local_4 = 0x13;
  }
  FUN_1500_64c2(param_1,param_2,local_4);
  return;
}


