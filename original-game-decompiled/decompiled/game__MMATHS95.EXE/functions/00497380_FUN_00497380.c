
/* ==== FUN_00497380 @ 00497380 ==== 
 * signature: short __stdcall FUN_00497380(int param_1, uint * param_2, undefined4 param_3, size_t param_4, int param_5)
 * body: 00497380-00497403
 */

short FUN_00497380(int param_1,uint *param_2,undefined4 param_3,size_t param_4,int param_5)

{
  short sVar1;
  int iVar2;
  char *local_4;
  
  iVar2 = FUN_00497360(param_1,param_2);
  if (param_2 != (uint *)0x0) {
    local_4 = (char *)FUN_00401360(param_2);
  }
  sVar1 = FUN_004972d0(param_1,param_3,iVar2,param_5);
  if ((sVar1 == 0) && (iVar2 != 0)) {
    if (param_2 == (uint *)0x0) {
      return 0;
    }
    sVar1 = FUN_00497330(param_1,local_4,param_4,param_5 + 8);
  }
  if (param_2 != (uint *)0x0) {
    FUN_00401390(param_2);
  }
  return sVar1;
}


