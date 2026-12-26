
/* ==== FUN_13f8_0cc0 @ 13f8:0cc0 ==== 
 * signature: undefined __stdcall16far FUN_13f8_0cc0(void)
 * body: 13f8:0cc0-13f8:0d44;13f8:0d46-13f8:0d72;13f8:0d74-13f8:0d92;13f8:0d94-13f8:0dfa;13f8:0dfc-13f8:0e48;13f8:0e4a-13f8:0e56;13f8:0e58-13f8:0e8c;13f8:0e8e-13f8:0e9a;13f8:0e9c-13f8:0ed0;13f8:0ed2-13f8:0ede;13f8:0ee0-13f8:0f14;13f8:0f16-13f8:0f22;13f8:0f24-13f8:0f58;13f8:0f5a-13f8:0f64;13f8:0f66-13f8:0f72;13f8:0f74-13f8:0fa8;13f8:0faa-13f8:0fb4;13f8:0fb6-13f8:0fc2;13f8:0fc4-13f8:0fda;13f8:0fdc-13f8:0fe6;13f8:0fe8-13f8:1004;13f8:1006-13f8:1076;13f8:1078-13f8:10a3
 */

long __stdcall16far FUN_13f8_0cc0(uint *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  uint *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined4 uVar7;
  ulong uVar8;
  undefined4 uVar10;
  undefined4 local_1a;
  long local_16;
  undefined4 local_12;
  uint local_c;
  undefined4 local_a;
  undefined4 *local_6;
  uint uVar9;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (uint *)param_1;
  local_a = *(ulong *)(puVar4 + 2);
  local_6 = &param_2;
  lVar6 = FUN_13f8_06be(puVar4,uVar5,param_2);
  uVar8 = local_a;
  if (lVar6 != -0x7ffbf82b) {
    return lVar6;
  }
  local_c = 0;
  uVar9 = *param_1;
  if (puVar4[1] != 0) goto LAB_13f8_0d36;
  uVar1 = (undefined2)local_a;
  if (uVar9 == 0x21f) {
    if (*(long *)(puVar4 + 4) != 0) {
      lVar6 = FUN_11f8_0fcc(&local_12,unaff_SS,(undefined2)local_a,local_a._2_2_);
      local_c = (uint)((ulong)lVar6 >> 0x10);
      if (lVar6 != 0) {
        return lVar6;
      }
      FUN_1560_03da(local_12,&param_2,unaff_SS);
      return (ulong)local_c << 0x10;
    }
    lVar6 = FUN_1560_03aa(&param_2,unaff_SS);
  }
  else if (uVar9 < 0x220) {
    if (uVar9 == 0x9d) {
      if (*(long *)(puVar4 + 4) == 0) {
        lVar6 = FUN_13f8_0c2a(&local_16,unaff_SS,param_2);
        local_c = (uint)((ulong)lVar6 >> 0x10);
        if (lVar6 != 0) {
          return lVar6;
        }
        if (local_16 == 0) {
          return 0;
        }
        FUN_14f0_0a94(local_a,local_16);
        return (ulong)local_c << 0x10;
      }
      uVar10 = 0x800407d6;
      uVar9 = 0;
LAB_13f8_0d83:
      uVar7 = CONCAT22(uVar9,*param_1);
      goto LAB_13f8_0d86;
    }
    if (uVar9 == 0x21a) {
      if (*(long *)(puVar4 + 4) == 0) {
        uVar10 = FUN_1560_0136(&param_2,unaff_SS);
        lVar6 = FUN_14f0_0354(uVar1,(int)(local_a >> 0x10),uVar10);
        return lVar6;
      }
      lVar6 = FUN_14f0_009e(&local_1a,unaff_SS,(undefined2)local_a,local_a._2_2_);
      local_c = (uint)((ulong)lVar6 >> 0x10);
      if (lVar6 != 0) {
        return lVar6;
      }
      FUN_1560_0186(local_1a,&param_2,unaff_SS);
      return (ulong)local_c << 0x10;
    }
    if (uVar9 == 0x21b) {
      if (*(long *)(puVar4 + 4) != 0) {
        lVar6 = FUN_11f8_0fcc(&local_12,unaff_SS,(undefined2)local_a,local_a._2_2_);
        local_c = (uint)((ulong)lVar6 >> 0x10);
        if (lVar6 != 0) {
          return lVar6;
        }
        FUN_1560_022a(local_12,&param_2,unaff_SS);
        return (ulong)local_c << 0x10;
      }
      lVar6 = FUN_1560_01fa(&param_2,unaff_SS);
    }
    else if (uVar9 == 0x21c) {
      if (*(long *)(puVar4 + 4) != 0) {
        lVar6 = FUN_11f8_0fcc(&local_12,unaff_SS,(undefined2)local_a,local_a._2_2_);
        local_c = (uint)((ulong)lVar6 >> 0x10);
        if (lVar6 != 0) {
          return lVar6;
        }
        FUN_1560_0296(local_12,&param_2,unaff_SS);
        return (ulong)local_c << 0x10;
      }
      lVar6 = FUN_1560_0266(&param_2,unaff_SS);
    }
    else {
      if (uVar9 != 0x21e) goto LAB_13f8_0d36;
      if (*(long *)(puVar4 + 4) != 0) {
        lVar6 = FUN_11f8_0fcc(&local_12,unaff_SS,(undefined2)local_a,local_a._2_2_);
        local_c = (uint)((ulong)lVar6 >> 0x10);
        if (lVar6 != 0) {
          return lVar6;
        }
        FUN_1560_036e(local_12,&param_2,unaff_SS);
        return (ulong)local_c << 0x10;
      }
      lVar6 = FUN_1560_033e(&param_2,unaff_SS);
    }
  }
  else {
    if (uVar9 == 0x264) {
      if (*(long *)(puVar4 + 4) != 0) {
LAB_13f8_0fce:
        uVar10 = 0x800407d6;
        uVar7 = *(undefined4 *)param_1;
LAB_13f8_0d86:
        lVar6 = FUN_14f0_0020(uVar7,uVar10);
        return lVar6;
      }
      iVar3 = FUN_13f8_0a1e(param_2);
LAB_13f8_0ffb:
      lVar6 = (long)iVar3;
      uVar8 = local_a;
      goto LAB_13f8_1094;
    }
    if (uVar9 < 0x265) {
      if (uVar9 == 0x220) {
        if (*(long *)(puVar4 + 4) != 0) {
          lVar6 = FUN_11f8_0fcc(&local_12,unaff_SS,(undefined2)local_a,local_a._2_2_);
          local_c = (uint)((ulong)lVar6 >> 0x10);
          if (lVar6 != 0) {
            return lVar6;
          }
          FUN_1560_0450();
          return (ulong)local_c << 0x10;
        }
        cVar2 = FUN_1560_0416(&param_2,unaff_SS);
      }
      else {
        if (uVar9 != 0x222) {
LAB_13f8_0d36:
          uVar10 = 0x800407d5;
          uVar9 = puVar4[1];
          goto LAB_13f8_0d83;
        }
        if (*(long *)(puVar4 + 4) != 0) {
          lVar6 = FUN_11f8_0fcc(&local_12,unaff_SS,(undefined2)local_a,local_a._2_2_);
          local_c = (uint)((ulong)lVar6 >> 0x10);
          if (lVar6 != 0) {
            return lVar6;
          }
          FUN_1560_05b8();
          return (ulong)local_c << 0x10;
        }
        cVar2 = FUN_1560_057e(&param_2,unaff_SS);
      }
    }
    else {
      if (uVar9 == 0x26a) {
        if (*(long *)(puVar4 + 4) != 0) goto LAB_13f8_0fce;
        iVar3 = FUN_13f8_09f4(param_2);
        goto LAB_13f8_0ffb;
      }
      if (uVar9 == 0x26b) {
        if (*(long *)(puVar4 + 4) != 0) {
          lVar6 = FUN_11f8_0fcc(&local_12,unaff_SS,(undefined2)local_a,local_a._2_2_);
          local_c = (uint)((ulong)lVar6 >> 0x10);
          if (lVar6 != 0) {
            return lVar6;
          }
          FUN_1560_0302(local_12,&param_2,unaff_SS);
          return (ulong)local_c << 0x10;
        }
        lVar6 = FUN_1560_02d2(&param_2,unaff_SS);
        goto LAB_13f8_108e;
      }
      if (uVar9 != 0x2b0) goto LAB_13f8_0d36;
      if (*(long *)(puVar4 + 4) != 0) {
        lVar6 = FUN_11f8_0fcc(&local_12,unaff_SS,(undefined2)local_a,local_a._2_2_);
        local_c = (uint)((ulong)lVar6 >> 0x10);
        if (lVar6 != 0) {
          return lVar6;
        }
        FUN_1560_04ec();
        return (ulong)local_c << 0x10;
      }
      cVar2 = FUN_1560_04ac(&param_2,unaff_SS);
    }
    lVar6 = (long)(int)cVar2;
  }
LAB_13f8_108e:
  uVar8 = uVar8 & 0xffff;
LAB_13f8_1094:
  FUN_11f8_1000(uVar8,lVar6);
  return (ulong)local_c << 0x10;
}


