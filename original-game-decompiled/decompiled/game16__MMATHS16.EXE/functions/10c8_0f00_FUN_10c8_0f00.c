
/* ==== FUN_10c8_0f00 @ 10c8:0f00 ==== 
 * signature: undefined __stdcall16far FUN_10c8_0f00(void)
 * body: 10c8:0f00-10c8:0f3c;10c8:0f3e-10c8:0fdb
 */

int __stdcall16far FUN_10c8_0f00(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int local_c;
  long local_6;
  
  FUN_10c8_1118(0xffffffff,param_1,param_2);
  uVar1 = *(undefined4 *)(param_1 + 0xe);
  FUN_1078_0f88(param_1,param_2);
  if ((*(char *)(param_1 + 0x69) != '\0') && (*(long *)(param_1 + 0x5a) == 0)) {
    local_c = FUN_11c0_0242(uVar1);
    if (local_c != 0) goto LAB_10c8_0fc6;
    *(undefined1 *)(param_1 + 0x69) = 0;
  }
  local_6 = 3;
  if (3 < *(long *)((int)*(undefined4 *)(param_1 + 0x16) + 8)) {
    do {
      local_c = FUN_10c8_0fdc(local_6,param_1,param_2);
      if (local_c != 0) goto LAB_10c8_0fc6;
      local_6 = local_6 + 1;
    } while (local_6 < *(long *)((int)*(undefined4 *)(param_1 + 0x16) + 8));
  }
  if (1 < *(long *)((int)*(undefined4 *)(param_1 + 0x16) + 8)) {
    local_c = FUN_10c8_0fdc(1,param_1,param_2);
  }
  FUN_1180_0c2c(param_1,param_2);
LAB_10c8_0fc6:
  *(int *)(param_1 + 0x66) = local_c;
  FUN_1078_0fbe(param_1,param_2);
  return local_c;
}


