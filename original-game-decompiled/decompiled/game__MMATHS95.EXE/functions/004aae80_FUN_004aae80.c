
/* ==== FUN_004aae80 @ 004aae80 ==== 
 * signature: undefined4 __stdcall FUN_004aae80(undefined4 param_1, int param_2)
 * body: 004aae80-004aaf6c
 */

int FUN_004aae80(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint3 extraout_var;
  int *piVar4;
  undefined4 uVar5;
  short sVar6;
  short local_4;
  short sStack_2;
  
  iVar2 = FUN_004010c0(param_1);
  if (iVar2 != 0) {
    iVar3 = FUN_0040b790(iVar2,1);
    if (iVar3 != 0) {
      bVar1 = FUN_00407fb0(param_1,&sStack_2);
      if (!bVar1) {
        return (uint)extraout_var << 8;
      }
      if (*(short *)(iVar2 + 0x1c) < 2) {
        return (uint)extraout_var << 8;
      }
      piVar4 = FUN_0043ebe0((undefined4 *)(iVar2 + 0x14));
      local_4 = *(short *)(iVar2 + 0x22) - *(short *)(iVar2 + 0x1e);
      if (0x10 < local_4) {
        local_4 = 0x10;
      }
      sVar6 = 0;
      iVar2 = 0;
      do {
        if (sVar6 < local_4) {
          *(undefined2 *)(param_2 + sVar6 * 2) = *(undefined2 *)(*piVar4 + iVar2 * 2);
        }
        else {
          *(undefined2 *)(param_2 + sVar6 * 2) = 0;
        }
        sVar6 = sVar6 + 1;
        iVar2 = iVar2 + (short)((short)piVar4[1] >> 1);
      } while (sVar6 < 0x10);
      FUN_0043ed00();
      uVar5 = FUN_00407db0(param_1,sStack_2);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  }
  return 0;
}


