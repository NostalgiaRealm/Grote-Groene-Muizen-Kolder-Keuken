
/* ==== FUN_004dcda0 @ 004dcda0 ==== 
 * signature: undefined __stdcall FUN_004dcda0(undefined2 param_1, char param_2, int * param_3)
 * body: 004dcda0-004dce07
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004dcda0(undefined2 param_1,char param_2,int *param_3)

{
  int local_10;
  uint *local_c;
  int local_8;
  uint *local_4;
  
  local_10 = DAT_00510878;
  local_c = _DAT_0051087c;
  FUN_0040e3a0();
  local_8 = DAT_00510878;
  local_4 = _DAT_0051087c;
  FUN_004e7a00(&local_8,&local_10,param_1,param_2,param_3);
  FUN_00435360();
  FUN_0040eb40(local_10,local_c);
  return;
}


