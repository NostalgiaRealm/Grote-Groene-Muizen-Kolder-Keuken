
/* ==== FUN_14f8_33a2 @ 14f8:33a2 ==== 
 * signature: undefined __stdcall16far FUN_14f8_33a2(void)
 * body: 14f8:33a2-14f8:33e0
 */

undefined2 __stdcall16far FUN_14f8_33a2(undefined4 *param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_1078_16f6(4,param_1,param_2,*param_3);
  uVar2 = FUN_1148_1aae(*param_1);
  *(int *)param_1 = (int)uVar2;
  *(undefined2 *)((int)param_1 + 2) = (int)((ulong)uVar2 >> 0x10);
  return uVar1;
}


