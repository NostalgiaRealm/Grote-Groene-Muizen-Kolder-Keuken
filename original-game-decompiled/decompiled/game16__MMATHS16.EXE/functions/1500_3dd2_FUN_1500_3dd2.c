
/* ==== FUN_1500_3dd2 @ 1500:3dd2 ==== 
 * signature: undefined __stdcall16far FUN_1500_3dd2(void)
 * body: 1500:3dd2-1500:3e70;1500:3e72-1500:3e83
 */

uint __stdcall16far FUN_1500_3dd2(uint *param_1,undefined4 *param_2,int *param_3)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  int local_8;
  long local_6;
  
  uVar5 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
  iVar4 = (int)*(undefined4 *)param_3;
  uVar1 = *(ulong *)(iVar4 + 8);
  uVar3 = *(uint *)(iVar4 + 10);
  local_6 = 0;
  uVar2 = uVar1;
  if ((-1 < (int)uVar3) && ((0 < (int)uVar3 || (uVar2 = uVar1 & 0xffff, (int)uVar1 != 0)))) {
    local_8 = 0;
    do {
      iVar4 = FUN_1500_070a(*param_2,((undefined4 *)param_2)[1],
                            *(undefined4 *)(*param_3 + local_8 + 0x14),
                            *(undefined4 *)(*param_3 + local_8 + 0x18));
      if (iVar4 == 0) {
        *(long *)param_1 = local_6;
        return (uint)CONCAT31((int3)((ulong)local_6 >> 8),1);
      }
      local_8 = local_8 + 0x10;
      local_6 = local_6 + 1;
      uVar3 = (uint)(uVar1 >> 0x10);
      uVar2 = uVar1;
    } while (local_6 < (long)uVar1);
  }
  *param_1 = (uint)uVar2;
  ((uint *)param_1)[1] = uVar3;
  return (uint)uVar2 & 0xff00;
}


