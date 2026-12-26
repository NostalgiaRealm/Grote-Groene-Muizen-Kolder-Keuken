
/* ==== FUN_14c8_0042 @ 14c8:0042 ==== 
 * signature: undefined __stdcall16far FUN_14c8_0042(void)
 * body: 14c8:0042-14c8:0068;14c8:006a-14c8:0086;14c8:0088-14c8:00ce
 */

int __stdcall16far FUN_14c8_0042(undefined4 param_1,undefined4 param_2,ulong param_3,int *param_4)

{
  uint uVar1;
  int local_6;
  
  local_6 = (int)param_3;
  if (*param_4 == 0x6d69) {
    if (((int *)param_4)[1] == 0x75) {
      local_6 = (int)(param_3 / 0x22 << 6);
    }
    else {
      if (((int *)param_4)[1] != 0x77) {
        return local_6;
      }
      uVar1 = FUN_14c8_01d4(param_1,param_2);
      local_6 = FUN_14c8_020e();
      local_6 = (int)(param_3 / uVar1) * local_6;
    }
    local_6 = local_6 * 2;
  }
  return local_6;
}


