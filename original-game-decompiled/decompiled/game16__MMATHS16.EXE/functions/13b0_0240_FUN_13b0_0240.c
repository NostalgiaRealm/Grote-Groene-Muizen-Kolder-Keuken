
/* ==== FUN_13b0_0240 @ 13b0:0240 ==== 
 * signature: undefined __stdcall16far FUN_13b0_0240(void)
 * body: 13b0:0240-13b0:029a
 */

void __stdcall16far FUN_13b0_0240(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar4 = FUN_11a8_0ee4(param_1);
  FUN_1058_0a5e(*(undefined4 *)((int)*param_2 + 0x24));
  uVar3 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar1 = (int)*param_2;
  *(undefined2 *)(iVar1 + 0x24) = (int)uVar4;
  *(undefined2 *)(iVar1 + 0x26) = (int)((ulong)uVar4 >> 0x10);
  uVar3 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar2 = (int)*param_2;
  iVar1 = *(int *)(iVar2 + 8);
  iVar2 = *(int *)(iVar2 + 10);
  if (iVar2 != 0 || iVar1 != 0) {
    FUN_1380_07f6(param_1,iVar1,iVar2);
  }
  return;
}


