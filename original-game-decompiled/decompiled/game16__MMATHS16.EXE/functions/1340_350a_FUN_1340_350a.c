
/* ==== FUN_1340_350a @ 1340:350a ==== 
 * signature: undefined __stdcall16far FUN_1340_350a(void)
 * body: 1340:350a-1340:3564;1340:3566-1340:360c;1340:360e-1340:3770;1340:3772-1340:3784;1340:3786-1340:37c8;1340:37ca-1340:37ee;1340:37f0-1340:38cc
 */

int __stdcall16far FUN_1340_350a(uint param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  uint *unaff_CS;
  undefined2 unaff_SS;
  long in_stack_0000000e;
  int in_stack_00000012;
  int in_stack_00000014;
  undefined1 local_40 [8];
  undefined1 local_38;
  undefined1 local_37;
  undefined2 local_32;
  undefined2 local_30;
  int *local_2e;
  int local_2a;
  undefined4 local_28;
  undefined4 local_24;
  undefined2 local_20;
  int local_1e;
  uint local_1c;
  int local_1a;
  undefined4 local_18;
  int local_14;
  int local_12;
  uint *local_10;
  undefined2 local_e;
  long local_c;
  uint *local_8;
  int local_6;
  undefined2 local_4;
  
  local_6 = 0;
  local_12 = 0;
  local_1a = 0;
  local_1e = 0;
  local_14 = 0;
  local_c = 0;
  local_2e = (int *)0x0;
  if (((in_stack_00000014 == 0 && in_stack_00000012 == 0) || (in_stack_0000000e == 0)) ||
     (-1 < *(int *)(in_stack_00000012 + 4))) goto LAB_1340_381d;
  local_18 = CONCAT22(in_stack_00000014,in_stack_00000012);
  uVar8 = (undefined2)((ulong)in_stack_0000000e >> 0x10);
  iVar4 = (int)in_stack_0000000e;
  local_1c = (uint)(*(int *)(iVar4 + 4) < 0);
  if ((-1 < *(int *)(in_stack_00000012 + 4)) || (*(int *)(in_stack_00000012 + 0xe) != -0x4000))
  goto LAB_1340_381d;
  if (((*(byte *)(in_stack_00000012 + 0x32) & 0x20) == 0) ||
     (*(long *)(in_stack_00000012 + 0x40) == 0)) {
    local_1a = 0;
  }
  else {
    local_1a = 1;
  }
  if (((*(byte *)(in_stack_00000012 + 0x33) & 4) == 0) && (*(int *)(in_stack_00000012 + 0x38) != 0))
  {
    unaff_CS = (uint *)&UINT_1610_1740;
    iVar2 = GETOBJECT();
    if (iVar2 == 0) goto LAB_1340_35c8;
    local_12 = 1;
  }
  else {
LAB_1340_35c8:
    local_12 = 0;
  }
  if ((local_1a != 0) || (local_12 != 0)) {
    if (local_12 != 0) {
      local_14 = FUN_1328_0556(local_18);
    }
    if ((local_1c == 0) || ((param_1 & 0x100) != 0)) {
      param_1 = param_1 | 4;
      local_38 = 1;
      local_37 = 1;
    }
    else if ((param_1 & 0x200) == 0) {
      if ((param_1 & 0x400) != 0) {
        param_1 = param_1 | 4;
        local_38 = 1;
        local_37 = 8;
      }
    }
    else {
      param_1 = param_1 | 4;
      local_38 = 1;
      local_37 = 4;
    }
    if (local_12 == 0) {
      FUN_1010_0d76();
    }
    else {
      unaff_CS = (uint *)0x12b0;
      iVar2 = FUN_12b0_1d1e(&local_2e,unaff_SS,&local_1e,unaff_SS,local_40,unaff_SS,
                            *(undefined2 *)((int)local_18 + 0x38));
      if (iVar2 == 0) goto LAB_1340_381d;
    }
    uVar9 = (undefined2)((ulong)local_2e >> 0x10);
    *(int *)&DAT_1610_269c = (int)(int *)local_2e + *local_2e;
    *(undefined2 *)&DAT_1610_269e = uVar9;
    unaff_CS = (uint *)0x12b8;
    iVar2 = FUN_12b8_0026(&local_2a,unaff_SS,&local_28,unaff_SS,(int)&local_28 + 2,unaff_SS,
                          &local_24,unaff_SS,(int)&local_24 + 2,unaff_SS,&local_20,unaff_SS,
                          (int *)local_2e,uVar9);
    if (iVar2 != 0) {
      if ((local_1a != 0) && (local_2a != 0)) {
        local_28 = CONCAT22(local_28._2_2_,(int)(0xffff / (ulong)local_28._2_2_));
        local_2a = 0;
      }
      unaff_CS = (uint *)0x1138;
      local_c = FUN_1138_03fa((local_28 & 0xffff) * (local_28 >> 0x10));
      if (local_c != 0) {
        if ((param_1 & 0x10) != 0) {
          if (local_12 != 0) {
            puVar1 = (uint *)*(undefined2 *)&DAT_1610_269c;
            iVar2 = *(int *)&DAT_1610_269e;
            uVar9 = (undefined2)((ulong)local_2e >> 0x10);
            piVar5 = (int *)local_2e;
            if (*(long *)(piVar5 + 0x10) != 0) {
              uVar3 = 0;
              puVar6 = puVar1;
              do {
                do {
                  puVar7 = puVar6 + 1;
                  *puVar6 = uVar3;
                  uVar3 = uVar3 + 1;
                  puVar6 = puVar7;
                } while (piVar5[0x11] != 0);
                local_10 = puVar1;
                local_8 = puVar1;
                local_6 = iVar2;
              } while (uVar3 < (uint)piVar5[0x10]);
            }
          }
          if ((*(byte *)((int)local_18 + 0x33) & 1) != 0) {
            param_1 = param_1 | 0x20;
          }
        }
        *(undefined4 *)(iVar4 + 6) = *(undefined4 *)((int)local_18 + 6);
        *(undefined4 *)(iVar4 + 10) = *(undefined4 *)((int)local_18 + 10);
        if (local_1c == 0) {
          if (local_12 == 0) {
            local_4 = 0;
          }
          else {
            local_4 = *(undefined2 *)((int)local_18 + 0x38);
            local_32 = 0;
            local_30 = 0;
          }
          local_e = local_30;
          local_6 = FUN_1340_2c74(param_1,local_20,local_28,local_24,in_stack_0000000e,local_c,
                                  local_2e,local_32,local_30,local_4);
        }
        else {
          if (local_12 == 0) {
            local_4 = 0;
          }
          else {
            local_4 = *(undefined2 *)((int)local_18 + 0x38);
            local_32 = 0;
            local_30 = 0;
          }
          local_e = local_30;
          local_6 = FUN_1340_2e98(param_1,local_20,local_28,local_24,in_stack_0000000e,local_c,
                                  local_2e,local_32,local_30,local_4);
          if ((local_6 != 0) && (*(int *)(iVar4 + 0xe) == -0x4000)) {
            *(byte *)(iVar4 + 0x32) = *(byte *)(iVar4 + 0x32) | 0x10;
          }
        }
      }
    }
  }
LAB_1340_381d:
  if (local_c != 0) {
    unaff_CS = (uint *)0x1138;
    FUN_1138_005a(local_c);
  }
  if (local_1e != 0) {
    unaff_CS = (uint *)0x12b8;
    FUN_12b8_0000();
  }
  if ((local_6 != 0) && ((param_1 & 0x41) != 0)) {
    uVar8 = (undefined2)((ulong)local_18 >> 0x10);
    if (local_12 == 0) {
      if (local_1a != 0) {
        FUN_1328_09e8(CONCAT22(uVar8,(int)local_18 + 0x34));
        if ((param_1 & 1) != 0) {
          FUN_1130_0c7c(*(undefined4 *)((int)local_18 + 0x40));
        }
        uVar8 = (undefined2)((ulong)local_18 >> 0x10);
        iVar4 = (int)local_18;
        *(undefined4 *)(iVar4 + 0x40) = 0;
        *(undefined4 *)(iVar4 + 0x44) = 0;
        *(uint *)(iVar4 + 0x32) = *(uint *)(iVar4 + 0x32) & 0xf8df;
      }
    }
    else {
      if ((param_1 & 1) != 0) {
        DELETEOBJECT(unaff_CS,*(undefined2 *)((int)local_18 + 0x38));
      }
      *(undefined2 *)((int)local_18 + 0x38) = 0;
    }
  }
  if (local_14 != 0) {
    uVar8 = FUN_1060_0db4(local_14,*(undefined2 *)((int)local_18 + 0x36));
    *(undefined2 *)((int)local_18 + 0x3a) = uVar8;
  }
  return local_6;
}


