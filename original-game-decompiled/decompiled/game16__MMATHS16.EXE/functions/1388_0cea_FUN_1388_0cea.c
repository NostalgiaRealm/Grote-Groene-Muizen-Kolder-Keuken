
/* ==== FUN_1388_0cea @ 1388:0cea ==== 
 * signature: undefined __stdcall16far FUN_1388_0cea(void)
 * body: 1388:0cea-1388:0d87
 */

void __stdcall16far FUN_1388_0cea(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 local_c;
  undefined2 local_8;
  
  FUN_1078_0f88((int)param_3,param_3._2_2_);
  local_8 = FUN_1078_1638(4,param_2,(int)param_3,param_3._2_2_);
  if (local_8 == 0) {
    local_8 = FUN_1388_0c36(param_2,param_3);
    if (local_8 == 0) {
      local_c = FUN_1388_0852(param_1,(int)param_3,param_3._2_2_);
      uVar3 = FUN_1078_0f16(param_2,(int)param_3,param_3._2_2_);
      uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
      iVar1 = (int)uVar3;
      *(undefined4 *)(iVar1 + 8) = local_c;
      *(undefined4 *)(iVar1 + 4) = param_1;
      *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | 0x8000;
    }
  }
  FUN_1078_0fbe((int)param_3,param_3._2_2_);
  *(int *)((int)param_3 + 0x66) = local_8;
  return;
}


