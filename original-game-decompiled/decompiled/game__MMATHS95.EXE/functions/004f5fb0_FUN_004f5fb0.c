
/* ==== FUN_004f5fb0 @ 004f5fb0 ==== 
 * signature: int __stdcall FUN_004f5fb0(int param_1, char * param_2, int param_3, undefined4 param_4, undefined4 param_5)
 * body: 004f5fb0-004f5ffa
 */

int FUN_004f5fb0(int param_1,char *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(param_1 + 0x2a) == '\0') {
    return -0x7ffbffec;
  }
  local_c = param_1;
  local_8 = param_4;
  local_4 = param_5;
  iVar1 = FUN_004f6760(param_2,param_3,FUN_004f5f20,&local_c);
  return iVar1;
}


