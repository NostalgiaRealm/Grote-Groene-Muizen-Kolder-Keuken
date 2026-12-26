
/* ==== FUN_1388_1f30 @ 1388:1f30 ==== 
 * signature: undefined __stdcall16far FUN_1388_1f30(void)
 * body: 1388:1f30-1388:1f68
 */

int __stdcall16far
FUN_1388_1f30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_4 >> 0x10);
  iVar1 = FUN_1078_1ce4(param_1,*(undefined4 *)((int)param_4 + 0xe));
  if (iVar1 == 0) {
    iVar1 = FUN_1398_0000(param_2,param_3,*(undefined4 *)((int)param_4 + 0xe));
  }
  return iVar1;
}


