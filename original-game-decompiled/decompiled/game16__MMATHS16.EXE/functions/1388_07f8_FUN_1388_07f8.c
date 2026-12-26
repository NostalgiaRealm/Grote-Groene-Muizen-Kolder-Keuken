
/* ==== FUN_1388_07f8 @ 1388:07f8 ==== 
 * signature: undefined __stdcall16far FUN_1388_07f8(void)
 * body: 1388:07f8-1388:0850
 */

undefined2 __stdcall16far
FUN_1388_07f8(undefined4 param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = FUN_1388_077c(param_3,param_4);
  if (*(int *)(param_3 + 0x66) == 0) {
    uVar3 = FUN_1078_0f16(uVar2,param_3,param_4);
    uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
    *(undefined4 *)((int)uVar3 + 8) = param_2;
    *(undefined4 *)((int)uVar3 + 4) = param_1;
    FUN_1388_071e(uVar2,param_3,param_4);
  }
  return *(undefined2 *)(param_3 + 0x66);
}


