
/* ==== FUN_10d0_08fc @ 10d0:08fc ==== 
 * signature: undefined __stdcall16far FUN_10d0_08fc(void)
 * body: 10d0:08fc-10d0:0a14;10d0:0a16-10d0:0a64
 */

/* WARNING: Removing unreachable block (ram,0x10d00958) */

int __stdcall16far FUN_10d0_08fc(long param_1,undefined2 param_2,undefined2 param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 *puVar9;
  long lVar10;
  undefined4 local_120;
  byte local_11c;
  char local_11b [261];
  undefined1 local_16 [2];
  undefined2 local_14;
  int local_12;
  int local_10;
  undefined4 local_e;
  int local_a;
  uint local_8;
  undefined4 local_6;
  
  local_10 = 0;
  local_e = (undefined4 *)ZEXT24((undefined4 *)local_e);
  puVar6 = (undefined4 *)0x0;
  if (param_1 != -1) {
    local_120 = CONCAT22(param_3,param_2);
    puVar9 = (undefined4 *)FUN_1170_07a4(param_1,param_2,param_3);
    puVar6 = (undefined4 *)puVar9;
    local_e = (undefined4 *)CONCAT22((int)((ulong)puVar9 >> 0x10),(undefined4 *)local_e);
    local_10 = FUN_1080_0dec(local_120);
    if ((local_10 == 0) &&
       (lVar10 = FUN_1068_0574(puVar6,(int)((ulong)local_e >> 0x10)), 0x15 < lVar10)) {
      FUN_10d0_0b02(puVar6,(int)((ulong)local_e >> 0x10));
      local_12 = *(int *)((int)*puVar6 + 0x12);
      puVar2 = (undefined4 *)*(undefined2 *)0x87ac;
      local_6._0_2_ = *(undefined2 *)0x87ae;
      uVar8 = (undefined2)((ulong)*puVar2 >> 0x10);
      iVar5 = (int)*puVar2;
      uVar4 = *(uint *)(iVar5 + 0x10);
      lVar10 = (long)*(int *)(iVar5 + 0x12) * (long)local_12;
      uVar3 = (uint)lVar10;
      local_6._2_2_ = local_12;
      lVar10 = FUN_1078_0c6e(1,uVar3 + uVar4,
                             (int)((ulong)lVar10 >> 0x10) + ((int)uVar4 >> 0xf) +
                             (uint)CARRY2(uVar3,uVar4),puVar2,(uint)local_6);
      if (lVar10 != 0) {
        *(long *)((int)*puVar2 + 0xc) = (long)local_6._2_2_;
      }
      local_6 = 0;
      local_14 = 0;
      if (0 < local_12) {
        local_e = (undefined4 *)CONCAT22(local_e._2_2_,puVar6);
        local_a = local_12;
        iVar5 = local_12;
        do {
          FUN_1170_10a6(&local_11c,unaff_SS,
                        CONCAT22((int)((ulong)*local_e >> 0x10),(int)*local_e + (uint)local_6 + 0x14
                                ));
          if (local_11c == 0xff) {
            pcVar7 = local_11b;
            uVar4 = 0xffff;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              pcVar1 = pcVar7;
              pcVar7 = pcVar7 + 1;
            } while (*pcVar1 != '\0');
            uVar4 = ~uVar4 - 1;
            local_8 = uVar4;
          }
          else {
            uVar4 = (uint)local_11c;
          }
          uVar4 = uVar4 + 1;
          local_6 = CONCAT22(local_6._2_2_ + ((int)uVar4 >> 0xf) + (uint)CARRY2((uint)local_6,uVar4)
                             ,(uint)local_6 + uVar4);
          FUN_1158_0f5a(local_16,unaff_SS,&local_11c,unaff_SS,*(undefined4 *)0x8790);
          FUN_1158_12c8();
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        puVar6 = (undefined4 *)local_e;
      }
    }
  }
  if (local_e._2_2_ != 0 || puVar6 != (undefined4 *)0x0) {
    FUN_1058_0a5e(puVar6,local_e._2_2_);
  }
  return local_10;
}


