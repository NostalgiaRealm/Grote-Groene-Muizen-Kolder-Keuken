
/* ==== FUN_00420360 @ 00420360 ==== 
 * signature: undefined __stdcall FUN_00420360(short param_1, char param_2, undefined * * param_3)
 * body: 00420360-004203a9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00420360(short param_1,char param_2,undefined **param_3)

{
  int local_8;
  uint *local_4;
  
  local_8 = DAT_00510878;
  local_4 = _DAT_0051087c;
  FUN_0040e3a0();
  FUN_004203b0(&local_8,param_1,param_2,param_3);
  FUN_0040eb40(local_8,local_4);
  return;
}


