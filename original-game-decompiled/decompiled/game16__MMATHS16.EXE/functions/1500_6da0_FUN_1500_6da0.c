
/* ==== FUN_1500_6da0 @ 1500:6da0 ==== 
 * signature: undefined __stdcall16far FUN_1500_6da0(void)
 * body: 1500:6da0-1500:6e86
 */

undefined2 __stdcall16far FUN_1500_6da0(undefined2 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int *piVar4;
  long lVar5;
  long local_10;
  
  local_10 = *(long *)((int)*param_2 + 0x1e);
  if (local_10 == 0) {
    iVar1 = *(int *)((int)*param_2 + 0x48);
    local_10 = FUN_14f8_31c0();
    if (local_10 == 0) {
      return 0xffff;
    }
    uVar3 = (undefined2)((ulong)*param_2 >> 0x10);
    iVar2 = (int)*param_2;
    *(undefined2 *)(iVar2 + 0x1e) = (int)local_10;
    *(undefined2 *)(iVar2 + 0x20) = (int)((ulong)local_10 >> 0x10);
    if (0 < iVar1) {
      iVar2 = 0;
      do {
        piVar4 = (int *)FUN_1500_6e88(iVar2,param_2);
        if (-1 < *piVar4) {
          lVar5 = local_10;
          uVar3 = FUN_1500_6d5c();
          lVar5 = FUN_1060_0b22(0,0x10000,uVar3,lVar5);
          uVar3 = (undefined2)((ulong)lVar5 >> 0x10);
          if (lVar5 == 0) break;
          *(int *)((int)lVar5 + 4) = iVar2;
          *(int *)((int)lVar5 + 6) = iVar2 >> 0xf;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
  }
  lVar5 = FUN_1060_0b22(0,0,param_1,local_10);
  if (lVar5 == 0) {
    return 0xffff;
  }
  return *(undefined2 *)((int)lVar5 + 4);
}


