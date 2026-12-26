
/* ==== FUN_1388_0c36 @ 1388:0c36 ==== 
 * signature: undefined __stdcall16far FUN_1388_0c36(void)
 * body: 1388:0c36-1388:0ce9
 */

int __stdcall16far FUN_1388_0c36(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  FUN_1078_0f88(param_2);
  iVar2 = FUN_1078_1638();
  if (iVar2 == 0) {
    uVar5 = FUN_1078_0f16(param_1,param_2);
    uVar4 = (undefined2)((ulong)uVar5 >> 0x10);
    iVar3 = (int)uVar5;
    if ((*(long *)(iVar3 + 8) != -1) && ((*(byte *)(iVar3 + 0xd) & 0x80) == 0)) {
      iVar2 = FUN_1388_07f8(*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),param_2);
      if (iVar2 == 0) {
        uVar5 = FUN_1078_0f16(param_1,param_2);
        uVar4 = (undefined2)((ulong)uVar5 >> 0x10);
        iVar3 = (int)uVar5;
        *(undefined4 *)(iVar3 + 8) = 0xffffffff;
        *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) | 1;
        uVar5 = FUN_1078_0f16(2,param_2);
        pbVar1 = (byte *)((int)uVar5 + 0xc);
        *pbVar1 = *pbVar1 | 1;
      }
    }
  }
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  *(int *)((int)param_2 + 0x66) = iVar2;
  FUN_1078_0fbe((int)param_2,uVar4);
  return iVar2;
}


