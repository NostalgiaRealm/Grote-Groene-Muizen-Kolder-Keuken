
/* ==== FUN_1500_6ea4 @ 1500:6ea4 ==== 
 * signature: undefined __stdcall16far FUN_1500_6ea4(void)
 * body: 1500:6ea4-1500:6edc
 */

void __stdcall16far FUN_1500_6ea4(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  
  if (param_3 == 1) {
    uVar1 = 10;
  }
  else if (param_3 == 4) {
    uVar1 = 7;
  }
  else if (param_3 == 6) {
    uVar1 = 0xc;
  }
  else if (param_3 == 8) {
    uVar1 = 0xb;
  }
  else {
    uVar1 = 0x13;
  }
  FUN_1500_64c2(param_1,param_2,uVar1);
  return;
}


