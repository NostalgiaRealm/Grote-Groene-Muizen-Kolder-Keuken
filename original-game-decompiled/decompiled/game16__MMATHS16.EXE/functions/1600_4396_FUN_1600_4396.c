
/* ==== FUN_1600_4396 @ 1600:4396 ==== 
 * signature: undefined __stdcall16far FUN_1600_4396(void)
 * body: 1600:4396-1600:43cd
 */

void __stdcall16far
FUN_1600_4396(undefined2 param_1,undefined2 param_2,int *param_3,undefined2 param_4,char param_5)

{
  undefined2 unaff_SS;
  int local_4;
  
  local_4 = *param_3;
  if (param_5 != '\0') {
    FUN_1148_173e(&local_4,unaff_SS);
  }
  FUN_11a8_01ee((local_4 + 1) * 2,0,param_3,param_4);
  return;
}


