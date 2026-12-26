
/* ==== FUN_00497540 @ 00497540 ==== 
 * signature: undefined __stdcall FUN_00497540(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: 00497540-00497596
 */

void FUN_00497540(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  short sVar1;
  undefined4 local_4;
  
  local_4 = *(undefined4 *)(param_1 + 8);
  sVar1 = FUN_004972d0(param_1,param_3,param_4,param_5);
  if (sVar1 == 0) {
    if (*(char *)(param_1 + 0x6a) != '\0') {
      local_4 = FUN_00421bc0(local_4);
    }
    FUN_00497330(param_1,(char *)&local_4,4,param_5 + 8);
  }
  return;
}


