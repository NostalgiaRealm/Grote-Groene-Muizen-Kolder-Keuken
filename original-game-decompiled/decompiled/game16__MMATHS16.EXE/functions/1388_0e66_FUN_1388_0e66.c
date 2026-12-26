
/* ==== FUN_1388_0e66 @ 1388:0e66 ==== 
 * signature: undefined __stdcall16far FUN_1388_0e66(void)
 * body: 1388:0e66-1388:0ec5
 */

int __stdcall16far FUN_1388_0e66(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1078_0f88(param_2);
  iVar1 = FUN_1078_1638(4,param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_10c8_0fdc(param_1,param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_1388_0ddc(param_1,param_2);
    }
  }
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  *(int *)((int)param_2 + 0x66) = iVar1;
  FUN_1078_0fbe((int)param_2,uVar2);
  return iVar1;
}


