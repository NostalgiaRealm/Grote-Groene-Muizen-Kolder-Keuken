
/* ==== FUN_12f0_001a @ 12f0:001a ==== 
 * signature: undefined __stdcall16far FUN_12f0_001a(void)
 * body: 12f0:001a-12f0:0094;12f0:0096-12f0:016d
 */

void __stdcall16far FUN_12f0_001a(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined4 local_1e;
  undefined4 uStack_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined1 local_e [6];
  uint local_8;
  undefined4 local_6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (puVar3[3] != 0) {
    uVar1 = puVar3[3];
    local_8 = *(byte *)((int)*param_1 + 1) & 0x3f;
    local_1e = **(undefined4 **)(puVar3 + 2);
    uStack_1a = (*(undefined4 **)(puVar3 + 2))[1];
    local_6._0_2_ = (int)uVar1;
    local_6._2_2_ = (undefined2)((ulong)uVar1 >> 0x10);
    uVar4 = local_6._2_2_;
    local_6 = uVar1;
    if (*(char *)((int)local_6 + 0x21) == '\0') {
      local_16 = *(undefined4 *)((int)local_6 + 0x10);
      local_12 = *(undefined4 *)((int)local_6 + 0x14);
    }
    else {
      local_16._0_2_ = (int)*(undefined4 *)((int)local_6 + 0x10);
      local_16._2_2_ = (undefined2)((ulong)*(undefined4 *)((int)local_6 + 0x10) >> 0x10);
      local_12._2_2_ = (undefined2)((ulong)*(undefined4 *)((int)local_6 + 0x14) >> 0x10);
      if (*(char *)((int)local_6 + 0x21) == '\x01') {
        local_16._0_2_ = (int)local_16 + *(int *)((int)local_6 + 0x22);
        local_12 = CONCAT22(local_12._2_2_,*(int *)((int)local_6 + 0x26) + (int)local_16);
        iVar2 = (int)local_6;
        FUN_14e0_0dc6(&local_1e,unaff_SS,iVar2,uVar4);
        uStack_1a = CONCAT22(uStack_1a._2_2_ + -0x10,(undefined2)uStack_1a);
      }
      else {
        local_16._0_2_ = (int)local_16 + *(int *)((int)local_6 + 0x22);
        local_12 = CONCAT22(local_12._2_2_,*(int *)((int)local_6 + 0x26) + (int)local_16);
      }
    }
    if (local_8 == 0x20) {
      FUN_1218_10be();
      uVar4 = 0x20;
    }
    else {
      if (local_8 != 0x24) {
        FUN_1368_00f0(local_e,unaff_SS);
        FUN_1040_0c64((int)local_6 + 0x2c);
        FUN_1150_04f4(&local_1e,unaff_SS);
        FUN_1040_0c64(local_e,unaff_SS);
      }
      uVar4 = 1;
    }
    uVar5 = (undefined2)((ulong)local_6 >> 0x10);
    if (*(long *)((int)local_6 + 0x38) != 0) {
      lVar6 = FUN_1068_0574(*(undefined4 *)((int)local_6 + 0x38));
      if (lVar6 != 0) {
        uVar5 = (undefined2)((ulong)local_6 >> 0x10);
        FUN_15f8_13e0(uVar4,&local_1e,unaff_SS,*(undefined4 *)((int)*(undefined4 *)0x947c + 2),
                      &local_16,unaff_SS,0,*(undefined4 *)((int)local_6 + 0x28),
                      *(undefined4 *)((int)local_6 + 0x3c));
      }
    }
  }
  return;
}


