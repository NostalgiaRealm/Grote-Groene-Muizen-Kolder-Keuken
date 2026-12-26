
/* ==== FUN_1120_05d4 @ 1120:05d4 ==== 
 * signature: undefined __stdcall16far FUN_1120_05d4(void)
 * body: 1120:05d4-1120:0862
 */

int __stdcall16far FUN_1120_05d4(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined4 local_32;
  long local_2e;
  long local_2a;
  undefined4 local_26;
  long local_22;
  int local_1e;
  int local_1c;
  int *local_1a;
  undefined4 local_16;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  ulong local_a;
  int local_4;
  
  local_1a = (int *)*(undefined4 *)((int)*param_3 + 0x14);
  local_26 = FUN_1068_0574((undefined4 *)param_3,param_3._2_2_);
  local_22 = FUN_1068_0574(local_1a);
  local_2e = local_26;
  local_2a = local_22;
  iVar1 = FUN_1388_1ae2(local_22 + local_26 + 8,param_1,param_2);
  if (iVar1 == 0) {
    FUN_1148_1986(8,8,0x1418,0x1610,&local_2e,unaff_SS);
    iVar1 = FUN_1388_1b6e(8,&local_2e,unaff_SS,param_2);
    if (iVar1 == 0) {
      FUN_1010_0446(0,(undefined4 *)param_3,param_3._2_2_);
      FUN_10c8_04d2(*param_3);
      iVar1 = local_26._2_2_ - (uint)((uint)local_26 < 0x1c);
      local_32 = CONCAT22(iVar1,(uint)local_26 - 0x1c);
      FUN_1148_1986((uint)local_26 - 0x1c,iVar1,8,0x141b,0x1610,
                    CONCAT22((int)((ulong)*param_3 >> 0x10),(int)*param_3 + 0x1c));
      iVar1 = FUN_1388_1b6e(local_26,*param_3,param_2);
      FUN_10c8_04d2(*param_3);
      FUN_1148_1986(local_32,8,0x141e,0x1610,
                    CONCAT22((int)((ulong)*param_3 >> 0x10),(int)*param_3 + 0x1c));
      FUN_1010_0474(0,(undefined4 *)param_3,param_3._2_2_);
      if (iVar1 == 0) {
        FUN_1010_0446(0,0,local_1a);
        FUN_10c8_04ec(*(undefined4 *)local_1a);
        uVar6 = (undefined2)((ulong)*param_3 >> 0x10);
        iVar1 = (int)*param_3;
        local_a = *(ulong *)(iVar1 + 8);
        iVar1 = *(int *)(iVar1 + 10);
        local_16 = 0;
        if ((-1 < iVar1) &&
           ((uVar5 = local_a, 0 < iVar1 || (uVar5 = local_a & 0xffff, (int)local_a != 0)))) {
          local_12 = (int)uVar5;
          local_e = iVar1 + -1 + (uint)(local_12 != 0);
          iVar3 = 0;
          local_10 = iVar1;
          local_c = local_12;
          do {
            do {
              puVar2 = (undefined4 *)(*(int *)((int)*param_3 + iVar3 + 0x1c) + *local_1a);
              local_4 = ((int *)local_1a)[1];
              uVar7 = FUN_1148_1aae(*puVar2);
              *(int *)puVar2 = (int)uVar7;
              *(undefined2 *)((int)puVar2 + 2) = (int)((ulong)uVar7 >> 0x10);
              iVar3 = iVar3 + 8;
              local_c = local_c + -1;
            } while (local_c != 0);
            local_e = local_e + -1;
          } while (-1 < local_e);
          local_c = 0;
        }
        local_12 = FUN_1388_1b6e(local_22,*(undefined4 *)local_1a,param_2);
        FUN_10c8_04ec(*(undefined4 *)local_1a);
        uVar6 = (undefined2)((ulong)*param_3 >> 0x10);
        iVar1 = (int)*param_3;
        local_a = *(ulong *)(iVar1 + 8);
        iVar1 = *(int *)(iVar1 + 10);
        local_16 = 0;
        iVar3 = local_e;
        if ((-1 < iVar1) &&
           ((uVar5 = local_a, 0 < iVar1 || (uVar5 = local_a & 0xffff, (int)local_a != 0)))) {
          iVar4 = 0;
          local_c = 0;
          local_1e = (int)uVar5;
          local_10 = iVar1 + -1 + (uint)(local_1e != 0);
          local_1c = iVar1;
          local_e = local_1e;
          do {
            do {
              puVar2 = (undefined4 *)(*(int *)((int)*param_3 + iVar4 + 0x1c) + *local_1a);
              local_4 = ((int *)local_1a)[1];
              uVar7 = FUN_1148_1aae(*puVar2);
              *(int *)puVar2 = (int)uVar7;
              *(undefined2 *)((int)puVar2 + 2) = (int)((ulong)uVar7 >> 0x10);
              iVar4 = iVar4 + 8;
              local_e = local_e + -1;
            } while (local_e != 0);
            local_10 = local_10 + -1;
            iVar3 = 0;
          } while (-1 < local_10);
        }
        local_e = iVar3;
        FUN_1010_0474(0,local_1a);
        iVar1 = local_12;
        if (local_12 == 0) {
          iVar1 = FUN_11d8_01d0(param_2);
        }
      }
    }
  }
  return iVar1;
}


