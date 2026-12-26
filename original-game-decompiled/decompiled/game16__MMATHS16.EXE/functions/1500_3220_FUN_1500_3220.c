
/* ==== FUN_1500_3220 @ 1500:3220 ==== 
 * signature: undefined __stdcall16far FUN_1500_3220(void)
 * body: 1500:3220-1500:3234;1500:3236-1500:323c;1500:323e-1500:325c
 */

undefined2 __stdcall16far
FUN_1500_3220(undefined4 param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 local_4;
  
  if (param_2 == 0x60) {
    local_4 = 1;
  }
  else {
    if (param_2 != 0x61) {
      return 0;
    }
    local_4 = 0;
  }
  FUN_1500_2946(param_1,param_3,local_4,param_4);
  return 1;
}


