
/* ==== FUN_1388_0694 @ 1388:0694 ==== 
 * signature: undefined __stdcall16far FUN_1388_0694(void)
 * body: 1388:0694-1388:06a6;1388:06a8-1388:06c4
 */

undefined4 __stdcall16far FUN_1388_0694(long param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  if (param_1 == -1) {
    uVar2 = *(undefined4 *)((int)param_2 + 0x16);
  }
  else {
    uVar2 = FUN_1078_0f16(param_1,param_2);
  }
  uVar1 = (undefined2)((ulong)uVar2 >> 0x10);
  return CONCAT22(*(undefined2 *)((int)uVar2 + 0x12),*(undefined2 *)((int)uVar2 + 0x10));
}


