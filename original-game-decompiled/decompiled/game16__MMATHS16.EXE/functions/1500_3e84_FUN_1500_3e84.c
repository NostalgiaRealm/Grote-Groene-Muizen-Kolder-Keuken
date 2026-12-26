
/* ==== FUN_1500_3e84 @ 1500:3e84 ==== 
 * signature: undefined __stdcall16far FUN_1500_3e84(void)
 * body: 1500:3e84-1500:3f08;1500:3f0a-1500:3f1c;1500:3f1e-1500:3f30
 */

uint __stdcall16far FUN_1500_3e84(long *param_1,undefined4 *param_2,int *param_3)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  undefined2 uVar4;
  int local_8;
  long local_6;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
  iVar3 = (int)*(undefined4 *)param_3;
  uVar1 = *(ulong *)(iVar3 + 8);
  iVar3 = *(int *)(iVar3 + 10);
  local_6 = 0;
  uVar2 = uVar1;
  if ((-1 < iVar3) && ((0 < iVar3 || (uVar2 = uVar1 & 0xffff, (int)uVar1 != 0)))) {
    local_8 = 0;
    do {
      iVar3 = FUN_1500_070a(*param_2,((undefined4 *)param_2)[1],
                            *(undefined4 *)(*param_3 + local_8 + 0x1c),
                            *(undefined4 *)(*param_3 + local_8 + 0x20));
      if (iVar3 == 0) {
        *param_1 = local_6;
        return (uint)CONCAT31((int3)((ulong)local_6 >> 8),1);
      }
      local_8 = local_8 + 0x10;
      local_6 = local_6 + 1;
      uVar2 = uVar1;
    } while (local_6 < (long)uVar1);
  }
  *param_1 = -1;
  return (uint)uVar2 & 0xff00;
}


