
/* ==== FUN_1388_06c6 @ 1388:06c6 ==== 
 * signature: undefined __stdcall16far FUN_1388_06c6(void)
 * body: 1388:06c6-1388:06f8;1388:06fa-1388:071d
 */

void __stdcall16far FUN_1388_06c6(undefined4 param_1,long param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  if (param_2 == -1) {
    uVar3 = FUN_1388_0694(param_1,param_3,param_4);
    uVar2 = (undefined2)((ulong)*(undefined4 *)(param_3 + 0x16) >> 0x10);
    iVar1 = (int)*(undefined4 *)(param_3 + 0x16);
    *(undefined2 *)(iVar1 + 0x10) = (int)uVar3;
    *(undefined2 *)(iVar1 + 0x12) = (int)((ulong)uVar3 >> 0x10);
    return;
  }
  uVar3 = FUN_1388_0694(param_1,param_3,param_4);
  FUN_1238_00fa(uVar3,param_2,param_3,param_4);
  return;
}


