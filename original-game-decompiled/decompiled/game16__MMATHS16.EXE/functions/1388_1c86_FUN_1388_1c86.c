
/* ==== FUN_1388_1c86 @ 1388:1c86 ==== 
 * signature: undefined __stdcall16far FUN_1388_1c86(void)
 * body: 1388:1c86-1388:1cd7
 */

undefined4 __stdcall16far FUN_1388_1c86(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_6;
  
  FUN_1078_0f88(param_2,param_3);
  iVar1 = FUN_1078_1638(4,param_1,param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = FUN_1078_0f16(param_1,param_2,param_3);
    local_6 = *(undefined4 *)((int)uVar2 + 8);
  }
  FUN_1078_0fbe(param_2,param_3);
  return local_6;
}


