
/* ==== FUN_004dcce0 @ 004dcce0 ==== 
 * signature: undefined __stdcall FUN_004dcce0(short param_1, short param_2, char param_3, int * param_4)
 * body: 004dcce0-004dcd5c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004dcce0(short param_1,short param_2,char param_3,int *param_4)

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
  FUN_0040e3a0();
  FUN_004e7550(&local_10,&local_8,param_1,param_2,param_3,param_4);
  FUN_0040eb40(local_8,local_4);
  FUN_0040eb40(local_10,local_c);
  return;
}


