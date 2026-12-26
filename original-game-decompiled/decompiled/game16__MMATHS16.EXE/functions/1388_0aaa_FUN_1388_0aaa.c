
/* ==== FUN_1388_0aaa @ 1388:0aaa ==== 
 * signature: undefined __stdcall16far FUN_1388_0aaa(void)
 * body: 1388:0aaa-1388:0b1a
 */

undefined4 __stdcall16far FUN_1388_0aaa(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_1078_0f88(param_3);
  uVar3 = FUN_1388_0a08(param_1,param_3);
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  iVar1 = *(int *)((int)param_3 + 0x66);
  if (iVar1 == 0) {
    uVar4 = FUN_1078_0f16(uVar3,param_3);
    *(undefined4 *)((int)uVar4 + 0x10) = param_2;
  }
  *(int *)((int)param_3 + 0x66) = iVar1;
  if (iVar1 != 0) {
    uVar3 = 0xffffffff;
  }
  FUN_1078_0fbe(param_3);
  return uVar3;
}


