
/* ==== FUN_13c0_0e8c @ 13c0:0e8c ==== 
 * signature: undefined __stdcall16far FUN_13c0_0e8c(void)
 * body: 13c0:0e8c-13c0:0ea6;13c0:0ea8-13c0:0ebd
 */

void __stdcall16far FUN_13c0_0e8c(char param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  local_6 = 0;
  if (param_1 == '\0') {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  FUN_13c0_1226(&local_6,unaff_SS,2,uVar1,0x840,param_2);
  return;
}


