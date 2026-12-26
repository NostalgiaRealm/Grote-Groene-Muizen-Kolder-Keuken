
/* ==== FUN_1388_0d88 @ 1388:0d88 ==== 
 * signature: undefined __stdcall16far FUN_1388_0d88(void)
 * body: 1388:0d88-1388:0ddb
 */

undefined2 __stdcall16far FUN_1388_0d88(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_6;
  
  FUN_1078_0f88(param_1,param_2);
  uVar4 = CONCAT22(param_2,param_1);
  uVar3 = 2;
  local_6 = CONCAT22(param_2,param_1);
  uVar2 = FUN_1388_2060(0,*(undefined4 *)(param_1 + 0x12),param_1,param_2);
  uVar1 = FUN_1388_0cea(uVar2,uVar3,uVar4);
  FUN_1078_0fbe(local_6);
  *(undefined2 *)(param_1 + 0x66) = uVar1;
  return uVar1;
}


