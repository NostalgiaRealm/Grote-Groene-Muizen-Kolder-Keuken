
/* ==== FUN_1388_0ddc @ 1388:0ddc ==== 
 * signature: undefined __stdcall16far FUN_1388_0ddc(void)
 * body: 1388:0ddc-1388:0e2c;1388:0e2e-1388:0e64
 */

int __stdcall16far FUN_1388_0ddc(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  FUN_1078_0f88(param_2);
  iVar2 = FUN_1078_1638(4,param_1,param_2);
  if (iVar2 == 0) {
    uVar4 = FUN_1078_0f16(param_1,param_2);
    if (*(long *)((int)uVar4 + 8) == -1) {
      FUN_1238_00a6(param_1,param_2);
    }
    else {
      FUN_1388_071e(param_1,param_2);
    }
    uVar4 = FUN_1078_0f16(2,param_2);
    pbVar1 = (byte *)((int)uVar4 + 0xc);
    *pbVar1 = *pbVar1 | 1;
  }
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  *(int *)((int)param_2 + 0x66) = iVar2;
  FUN_1078_0fbe((int)param_2,uVar3);
  return iVar2;
}


