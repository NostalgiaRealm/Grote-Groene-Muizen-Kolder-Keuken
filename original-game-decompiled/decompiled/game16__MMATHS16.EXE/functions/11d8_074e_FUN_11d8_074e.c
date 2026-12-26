
/* ==== FUN_11d8_074e @ 11d8:074e ==== 
 * signature: undefined __stdcall16far FUN_11d8_074e(void)
 * body: 11d8:074e-11d8:0960
 */

int __stdcall16far FUN_11d8_074e(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  long local_2a;
  undefined4 local_26;
  int local_22;
  int local_20;
  int local_1e;
  undefined4 local_1c;
  int *local_18;
  undefined4 *local_14;
  int local_10;
  int local_e;
  undefined2 local_c;
  ulong local_a;
  int local_4;
  
  local_14 = (undefined4 *)0x0;
  local_18 = (int *)0x0;
  local_22 = FUN_1078_169e(param_2,(undefined2)param_3,param_3._2_2_);
  if (local_22 == 0) {
    local_22 = FUN_1078_16f6(8,&local_2a,unaff_SS,(undefined2)param_3,param_3._2_2_);
    FUN_1148_1986(8,8,0x1412,0x1610,&local_2a,unaff_SS);
    if (local_22 == 0) {
      local_14 = (undefined4 *)FUN_1068_082c();
      if (local_14 != (undefined4 *)0x0) {
        FUN_1010_0446(0,local_14);
        local_22 = FUN_1078_16f6(local_2a,*local_14,(undefined2)param_3,param_3._2_2_);
        FUN_10c8_04d2(*local_14);
        FUN_1148_1986(local_2a + -0x1c,8,0x1415,0x1610,
                      CONCAT22((int)((ulong)*local_14 >> 0x10),(int)*local_14 + 0x1c));
        FUN_1010_0474(0,local_14);
        if (local_22 == 0) {
          local_18 = (int *)FUN_1068_082c();
          if (local_18 != (int *)0x0) {
            FUN_1010_0446(0,local_18);
            local_22 = FUN_1078_16f6(local_26,*(undefined4 *)local_18,(undefined2)param_3,
                                     param_3._2_2_);
            FUN_10c8_04ec(*(undefined4 *)local_18);
            uVar6 = (undefined2)((ulong)*local_14 >> 0x10);
            iVar5 = (int)*local_14;
            local_a = *(ulong *)(iVar5 + 8);
            iVar5 = *(int *)(iVar5 + 10);
            local_1c = 0;
            iVar1 = local_e;
            if ((-1 < iVar5) &&
               ((uVar4 = local_a, 0 < iVar5 || (uVar4 = local_a & 0xffff, (int)local_a != 0)))) {
              iVar3 = 0;
              local_c = 0;
              local_20 = (int)uVar4;
              local_10 = iVar5 + -1 + (uint)(local_20 != 0);
              local_1e = iVar5;
              local_e = local_20;
              do {
                do {
                  puVar2 = (undefined4 *)(*(int *)((int)*local_14 + iVar3 + 0x1c) + *local_18);
                  local_4 = ((int *)local_18)[1];
                  uVar7 = FUN_1148_1aae(*puVar2);
                  *(int *)puVar2 = (int)uVar7;
                  *(undefined2 *)((int)puVar2 + 2) = (int)((ulong)uVar7 >> 0x10);
                  iVar3 = iVar3 + 8;
                  local_e = local_e + -1;
                } while (local_e != 0);
                local_10 = local_10 + -1;
                iVar1 = 0;
              } while (-1 < local_10);
            }
            local_e = iVar1;
            FUN_1010_0474(0,local_18);
            if (local_22 == 0) {
              local_22 = FUN_11d8_01d0(param_3);
              if (local_22 == 0) {
                uVar6 = (undefined2)((ulong)*local_14 >> 0x10);
                iVar5 = (int)*local_14;
                *(undefined4 *)(iVar5 + 0x14) = local_18;
                *(undefined2 *)(iVar5 + 0x18) = 0x3ea;
                *(undefined2 *)(iVar5 + 0x1a) = 0x1088;
                *param_1 = local_14;
                return 0;
              }
            }
          }
        }
      }
    }
  }
  FUN_1058_0a5e(local_14);
  FUN_1058_0a5e(local_18);
  return local_22;
}


