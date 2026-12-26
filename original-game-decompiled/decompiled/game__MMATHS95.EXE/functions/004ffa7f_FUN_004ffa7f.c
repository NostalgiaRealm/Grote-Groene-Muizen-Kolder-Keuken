
/* ==== FUN_004ffa7f @ 004ffa7f ==== 
 * signature: int __cdecl FUN_004ffa7f(undefined1 * param_1, int param_2, char * param_3)
 * body: 004ffa7f-004ffad6
 */

int __cdecl FUN_004ffa7f(undefined1 *param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined1 *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  local_18 = 0x42;
  local_1c = param_1;
  local_24 = param_1;
  local_20 = param_2;
  iVar1 = FUN_00502e8d((int *)&local_24,param_3,(undefined4 *)&stack0x00000010);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_00502d81(0,(int *)&local_24);
  }
  else {
    *local_24 = 0;
  }
  return iVar1;
}


