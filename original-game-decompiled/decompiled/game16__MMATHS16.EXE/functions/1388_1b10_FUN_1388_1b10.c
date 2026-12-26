
/* ==== FUN_1388_1b10 @ 1388:1b10 ==== 
 * signature: undefined __stdcall16far FUN_1388_1b10(void)
 * body: 1388:1b10-1388:1b6c
 */

undefined4 __stdcall16far FUN_1388_1b10(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_1078_0f88(param_1,param_2);
  iVar1 = *(int *)(param_1 + 0x40);
  iVar3 = *(int *)(param_1 + 0x42);
  if ((iVar1 == -1) && (iVar3 == -1)) {
    uVar4 = FUN_1078_0f16(*(undefined4 *)(param_1 + 0x3c),param_1,param_2);
    uVar2 = (undefined2)((ulong)uVar4 >> 0x10);
    iVar1 = *(int *)((int)uVar4 + 4);
    iVar3 = *(int *)((int)uVar4 + 6);
  }
  FUN_1078_0fbe(param_1,param_2);
  return CONCAT22(iVar3,iVar1);
}


