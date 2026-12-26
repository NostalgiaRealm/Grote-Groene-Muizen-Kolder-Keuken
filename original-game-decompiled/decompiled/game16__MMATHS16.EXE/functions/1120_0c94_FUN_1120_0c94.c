
/* ==== FUN_1120_0c94 @ 1120:0c94 ==== 
 * signature: undefined __stdcall16far FUN_1120_0c94(void)
 * body: 1120:0c94-1120:0d0f
 */

int __stdcall16far FUN_1120_0c94(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined2 local_a;
  int local_8;
  undefined4 local_6;
  
  puVar1 = (undefined4 *)0x0;
  local_6 = FUN_1018_045e(*param_1);
  local_8 = FUN_1088_0204();
  if (local_8 == 0) {
    puVar1 = (undefined4 *)FUN_1078_14be(local_6);
    local_8 = FUN_1088_0204();
    if (puVar1 != (undefined4 *)0x0) {
      FUN_1120_0d42(local_6,*puVar1,*(undefined4 *)*param_1);
    }
  }
  local_a = (undefined2)((ulong)puVar1 >> 0x10);
  *(undefined4 **)param_1 = (undefined4 *)puVar1;
  *(undefined2 *)((int)param_1 + 2) = local_a;
  return local_8;
}


