
/* ==== FUN_11d8_01d0 @ 11d8:01d0 ==== 
 * signature: undefined __stdcall16far FUN_11d8_01d0(void)
 * body: 11d8:01d0-11d8:0282
 */

undefined2 __stdcall16far FUN_11d8_01d0(int param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int local_4;
  
  local_4 = 0;
  FUN_1078_0f88(param_1,param_2);
  if (*(long *)(param_1 + 0x3c) != -1) {
    puVar3 = (undefined4 *)FUN_1078_0f16(*(undefined4 *)(param_1 + 0x3c),param_1,param_2);
    uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
    puVar1 = (undefined4 *)puVar3;
    local_4 = FUN_1388_1ec8(puVar1[2],puVar1[1],*puVar3,param_1,param_2);
    if (local_4 == 0) {
      if (*(char *)(param_1 + 0x48) == '\0') {
        if (puVar1[1] != *(long *)(param_1 + 0x44)) {
          local_4 = 0xd2;
        }
      }
      else {
        FUN_1388_060e(puVar1[1],param_1,param_2);
      }
      *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    }
  }
  *(int *)(param_1 + 0x66) = local_4;
  FUN_1078_0fbe(param_1,param_2);
  return *(undefined2 *)(param_1 + 0x66);
}


