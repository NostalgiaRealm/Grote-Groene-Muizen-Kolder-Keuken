
/* ==== FUN_1078_169e @ 1078:169e ==== 
 * signature: undefined __stdcall16far FUN_1078_169e(void)
 * body: 1078:169e-1078:16f4
 */

int __stdcall16far FUN_1078_169e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  FUN_1078_0f88(param_2);
  iVar1 = FUN_1078_1638(4,param_1,param_2);
  if (iVar1 == 0) {
    uVar3 = (undefined2)((ulong)param_2 >> 0x10);
    iVar2 = (int)param_2;
    *(undefined4 *)(iVar2 + 0x4a) = param_1;
    *(undefined4 *)(iVar2 + 0x4e) = 0;
    FUN_1078_1992(8,0,iVar2,uVar3);
  }
  FUN_1078_0fbe(param_2);
  return iVar1;
}


