
/* ==== FUN_1100_0e56 @ 1100:0e56 ==== 
 * signature: undefined __stdcall16far FUN_1100_0e56(void)
 * body: 1100:0e56-1100:0eb1
 */

undefined2 __stdcall16far
FUN_1100_0e56(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 *param_4,
             undefined4 param_5)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  
  uVar3 = FUN_1298_0428(3,0,param_5);
  *param_4 = (int)uVar3;
  ((undefined2 *)param_4)[1] = (int)((ulong)uVar3 >> 0x10);
  puVar4 = (undefined2 *)FUN_1298_0428(8,0,param_5);
  puVar1 = (undefined4 *)*puVar4;
  uVar2 = ((undefined2 *)puVar4)[1];
  *param_3 = *puVar1;
  ((undefined4 *)param_3)[1] = puVar1[1];
  FUN_1130_0c7c(puVar4);
  return 1;
}


