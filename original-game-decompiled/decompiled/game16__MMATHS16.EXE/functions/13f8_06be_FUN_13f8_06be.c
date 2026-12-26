
/* ==== FUN_13f8_06be @ 13f8:06be ==== 
 * signature: undefined __stdcall16far FUN_13f8_06be(void)
 * body: 13f8:06be-13f8:0772;13f8:0774-13f8:0894;13f8:0896-13f8:08fc;13f8:08fe-13f8:098e;13f8:0990-13f8:09f3
 */

long __stdcall16far FUN_13f8_06be(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined4 uVar6;
  undefined1 local_11c [262];
  long local_16;
  undefined1 local_12 [6];
  uint local_c;
  uint local_a;
  uint local_8;
  undefined1 *local_6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (uint *)param_1;
  local_c = 0;
  uVar1 = puVar3[2];
  local_8 = puVar3[3];
  local_6 = &stack0x0008;
  uVar2 = *param_1;
  if (puVar3[1] == 0) {
    local_a = uVar1;
    if (uVar2 == 0xa6) {
      if (*(long *)(puVar3 + 4) == 0) {
        uVar4 = FUN_1560_09f4(0,0,&stack0x0008,unaff_SS);
        lVar5 = FUN_14f0_0848(uVar1,local_8,uVar4);
        return lVar5;
      }
      lVar5 = FUN_14f0_06f0(&stack0xfffc,unaff_SS,uVar1,local_8);
      local_c = (uint)((ulong)lVar5 >> 0x10);
      if (lVar5 != 0) {
        return lVar5;
      }
      FUN_1560_0a20(0x7fff,0,0,0,unaff_SS,&stack0x0008,unaff_SS);
      return (ulong)local_c << 0x10;
    }
    if (uVar2 < 0xa7) {
      if (uVar2 == 0x6d) {
        if (*(long *)(puVar3 + 4) != 0) {
          lVar5 = FUN_11f8_0fcc(local_12,unaff_SS,uVar1,local_8);
          local_c = (uint)((ulong)lVar5 >> 0x10);
          if (lVar5 != 0) {
            return lVar5;
          }
          FUN_1560_0aa8(0x7fff,0,0,0,(int)local_12._0_4_,SUB42(local_12._0_4_,2),&stack0x0008,
                        unaff_SS);
          return (ulong)local_c << 0x10;
        }
        uVar6 = FUN_1560_0ae8(0,0,&stack0x0008,unaff_SS);
      }
      else {
        if (uVar2 != 0x6e) {
          if (uVar2 == 0x71) {
            if (*(long *)(puVar3 + 4) != 0) {
              lVar5 = FUN_14f0_0106(&local_16,unaff_SS,uVar1,local_8);
              local_c = (uint)((ulong)lVar5 >> 0x10);
              if (lVar5 != 0) {
                return lVar5;
              }
              FUN_1558_0540((int)local_16,(int)((ulong)local_16 >> 0x10),&stack0x0008,unaff_SS);
              return (ulong)local_c << 0x10;
            }
            local_16 = FUN_10a8_1cac(&stack0x0008,unaff_SS);
            if (local_16 == 0) {
              lVar5 = FUN_14f0_0000(0,0,0x800407d7);
              return lVar5;
            }
            FUN_14f0_03c4(uVar1,local_8,local_16);
            return (ulong)local_c << 0x10;
          }
          goto LAB_13f8_070b;
        }
        if (*(long *)(puVar3 + 4) != 0) {
          lVar5 = FUN_11f8_0fcc(local_12,unaff_SS,uVar1,local_8);
          local_c = (uint)((ulong)lVar5 >> 0x10);
          if (lVar5 != 0) {
            return lVar5;
          }
          FUN_1560_0b36((int)local_12._0_4_,SUB42(local_12._0_4_,2),&stack0x0008,unaff_SS);
          return (ulong)local_c << 0x10;
        }
        uVar6 = FUN_1560_0b9e(&stack0x0008,unaff_SS);
      }
    }
    else {
      if (uVar2 == 0xa7) {
        if (*(long *)(puVar3 + 4) == 0) {
          FUN_1560_0a46(0,0,local_11c,unaff_SS,&stack0x0008,unaff_SS);
          lVar5 = FUN_1450_1616(uVar1,local_8,local_11c,unaff_SS);
          return lVar5;
        }
        lVar5 = FUN_1450_15e2(local_11c,unaff_SS,uVar1,local_8);
        local_c = (uint)((ulong)lVar5 >> 0x10);
        if (lVar5 != 0) {
          return lVar5;
        }
        FUN_1560_0a7a(0x7fff,0,0,0,local_11c,unaff_SS,&stack0x0008,unaff_SS);
        return (ulong)local_c << 0x10;
      }
      if (uVar2 == 0xa8) {
        if (*(long *)(puVar3 + 4) != 0) {
          lVar5 = FUN_11f8_0fcc(local_12,unaff_SS,uVar1,local_8);
          local_c = (uint)((ulong)lVar5 >> 0x10);
          if (lVar5 != 0) {
            return lVar5;
          }
          FUN_1600_6052((int)local_12._0_4_,SUB42(local_12._0_4_,2),&stack0x0008,unaff_SS);
          return (ulong)local_c << 0x10;
        }
        uVar6 = FUN_1600_6000(0,0,&stack0x0008,unaff_SS);
      }
      else {
        if (uVar2 == 0xa9) {
          if (*(long *)(puVar3 + 4) == 0) {
            uVar4 = FUN_1560_0950(&stack0x0008,unaff_SS);
            lVar5 = FUN_14f0_091e(uVar1,local_8,uVar4);
            return lVar5;
          }
          lVar5 = FUN_14f0_096a(&stack0xfffc,unaff_SS,uVar1,local_8);
          local_c = (uint)((ulong)lVar5 >> 0x10);
          if (lVar5 != 0) {
            return lVar5;
          }
          FUN_1560_097e(unaff_SS,&stack0x0008,unaff_SS);
          return (ulong)local_c << 0x10;
        }
        if (uVar2 != 0xaa) goto LAB_13f8_070b;
        if (*(long *)(puVar3 + 4) != 0) {
          lVar5 = FUN_11f8_0fcc(local_12,unaff_SS,uVar1,local_8);
          local_c = (uint)((ulong)lVar5 >> 0x10);
          if (lVar5 != 0) {
            return lVar5;
          }
          FUN_1560_092a(0x7fff,0,0,0,(int)local_12._0_4_,SUB42(local_12._0_4_,2),&stack0x0008,
                        unaff_SS);
          return (ulong)local_c << 0x10;
        }
        uVar6 = FUN_1560_08fe(0,0,&stack0x0008,unaff_SS);
      }
    }
    lVar5 = FUN_11f8_1000(uVar1,local_8,uVar6);
  }
  else {
LAB_13f8_070b:
    lVar5 = FUN_14f0_0020((int)*(undefined4 *)param_1,(int)((ulong)*(undefined4 *)param_1 >> 0x10),
                          0x800407d5);
  }
  return lVar5;
}


