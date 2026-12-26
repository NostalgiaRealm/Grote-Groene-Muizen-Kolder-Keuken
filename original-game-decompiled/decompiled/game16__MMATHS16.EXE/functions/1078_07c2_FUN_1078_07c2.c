
/* ==== FUN_1078_07c2 @ 1078:07c2 ==== 
 * signature: undefined __stdcall16far FUN_1078_07c2(void)
 * body: 1078:07c2-1078:07f7
 */

void __stdcall16far FUN_1078_07c2(undefined4 param_1,undefined4 param_2,byte param_3)

{
  undefined2 local_8;
  undefined4 local_6;
  
  if ((param_3 & 2) == 0) {
    local_6 = 0;
    local_8 = (undefined2)param_1;
  }
  else {
    local_6 = param_1;
  }
  FUN_1078_04c4(param_2,local_8,local_6);
  return;
}


