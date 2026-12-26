
/* ==== FUN_1500_6a50 @ 1500:6a50 ==== 
 * signature: undefined __stdcall16far FUN_1500_6a50(void)
 * body: 1500:6a50-1500:6a64;1500:6a66-1500:6ad3
 */

void __stdcall16far FUN_1500_6a50(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 local_a;
  undefined2 local_8;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  else {
    param_2 = param_2 + 0x26;
  }
  if (param_2 < param_1) {
    uVar1 = ((param_1._2_2_ - param_2._2_2_) - (uint)((uint)param_1 < (uint)param_2)) +
            (uint)(0xfff8 < (uint)param_1 - (uint)param_2);
    local_8 = (int)(CONCAT12((uVar1 >> 2 & 1) != 0,
                             (int)(CONCAT12((uVar1 >> 1 & 1) != 0,
                                            (int)(CONCAT12((uVar1 & 1) != 0,
                                                           ((uint)param_1 - (uint)param_2) + 7) >> 1
                                                 )) >> 1)) >> 1);
    local_a = ((uVar1 >> 3) - 1) + (uint)(local_8 != 0);
    do {
      do {
        uVar3 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x8774 >> 0x10);
        iVar2 = (int)*(undefined4 *)*(undefined4 *)0x8774;
        FUN_1058_0a96(*(undefined4 *)(iVar2 + (uint)param_2),
                      *(undefined4 *)(iVar2 + (uint)param_2 + 4));
        param_2 = param_2 + 8;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
      local_a = local_a + -1;
    } while (-1 < local_a);
  }
  return;
}


