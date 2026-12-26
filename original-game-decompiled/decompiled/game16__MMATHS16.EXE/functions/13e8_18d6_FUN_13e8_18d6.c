
/* ==== FUN_13e8_18d6 @ 13e8:18d6 ==== 
 * signature: undefined __stdcall16far FUN_13e8_18d6(void)
 * body: 13e8:18d6-13e8:191c;13e8:191e-13e8:1948
 */

undefined1 __stdcall16far
FUN_13e8_18d6(undefined4 param_1,int param_2,undefined2 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  bool local_3;
  
  local_3 = false;
  if (*(int *)(param_2 + 0x3e) != 0 || *(int *)(param_2 + 0x3c) != 0) {
    uVar3 = FUN_1098_0000();
    uVar2 = (undefined2)((ulong)*param_4 >> 0x10);
    iVar1 = (int)*param_4;
    *(undefined2 *)(iVar1 + 0x3c) = (int)uVar3;
    *(undefined2 *)(iVar1 + 0x3e) = (int)((ulong)uVar3 >> 0x10);
    uVar2 = (undefined2)((ulong)*param_4 >> 0x10);
    iVar1 = (int)*param_4;
    local_3 = *(int *)(iVar1 + 0x3e) != 0 || *(int *)(iVar1 + 0x3c) != 0;
  }
  if (local_3 == false) {
    local_3 = (bool)FUN_13e8_17b2(*(undefined4 *)(param_2 + 4),param_1,param_4);
  }
  return local_3;
}


