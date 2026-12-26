
/* ==== FUN_13d0_00b0 @ 13d0:00b0 ==== 
 * signature: undefined __stdcall16far FUN_13d0_00b0(void)
 * body: 13d0:00b0-13d0:011e;13d0:0120-13d0:0136;13d0:0138-13d0:014c;13d0:014e-13d0:018a;13d0:018c-13d0:0202;13d0:0204-13d0:0252;13d0:0254-13d0:0282;13d0:0284-13d0:0298;13d0:029a-13d0:02b6;13d0:02b8-13d0:0338;13d0:033a-13d0:034a;13d0:034c-13d0:0388;13d0:038a-13d0:039c;13d0:039e-13d0:03e2;13d0:03e4-13d0:03fe;13d0:0400-13d0:042e
 */

long __stdcall16far FUN_13d0_00b0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined4 uVar7;
  undefined4 local_12;
  uint local_c;
  uint local_a;
  uint local_8;
  undefined1 *local_6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (uint *)param_1;
  local_c = 0;
  uVar1 = puVar4[2];
  local_8 = puVar4[3];
  local_6 = &stack0x0008;
  uVar2 = *param_1;
  if (puVar4[1] != 0) goto LAB_13d0_0101;
  local_a = uVar1;
  if (uVar2 == 0x1ce) {
    if (*(long *)(puVar4 + 4) != 0) {
      lVar6 = FUN_11f8_0fcc(&local_12,unaff_SS,uVar1,local_8);
      local_c = (uint)((ulong)lVar6 >> 0x10);
      if (lVar6 != 0) {
        return lVar6;
      }
      FUN_1550_0a16(local_12,&stack0x0008,unaff_SS);
      return (ulong)local_c << 0x10;
    }
    lVar6 = FUN_1550_0b42(&stack0x0008,unaff_SS);
    goto LAB_13d0_0419;
  }
  if (uVar2 < 0x1cf) {
    if (uVar2 == 0x14e) {
      if (*(long *)(puVar4 + 4) != 0) {
        lVar6 = FUN_11f8_0fcc(&local_12,unaff_SS,uVar1,local_8);
        local_c = (uint)((ulong)lVar6 >> 0x10);
        if (lVar6 != 0) {
          return lVar6;
        }
        FUN_1558_09ea();
        return (ulong)local_c << 0x10;
      }
      cVar3 = FUN_1558_0a18(&stack0x0008,unaff_SS);
    }
    else if (uVar2 < 0x14f) {
      if (uVar2 != 0x139) {
        if (uVar2 == 0x14d) {
          if (*(long *)(puVar4 + 4) != 0) {
            return -0x7ffbf82a;
          }
          lVar6 = FUN_1558_0aa6(&stack0x0008,unaff_SS);
          goto LAB_13d0_0419;
        }
LAB_13d0_0101:
        uVar7 = 0x800407d5;
        goto LAB_13d0_0274;
      }
      if (*(long *)(puVar4 + 4) != 0) {
        lVar6 = FUN_11f8_0fcc(&local_12,unaff_SS,uVar1,local_8);
        local_c = (uint)((ulong)lVar6 >> 0x10);
        if (lVar6 != 0) {
          return lVar6;
        }
        FUN_1550_0bd0();
        return (ulong)local_c << 0x10;
      }
      cVar3 = FUN_1550_0c0e(&stack0x0008,unaff_SS);
    }
    else {
      if (uVar2 != 0x14f) {
        if (uVar2 == 0x154) {
          if (*(long *)(puVar4 + 4) == 0) {
            lVar6 = FUN_1560_0786(1,0,&stack0x0008,unaff_SS);
            goto LAB_13d0_0419;
          }
        }
        else {
          if (uVar2 != 0x155) goto LAB_13d0_0101;
          if (*(long *)(puVar4 + 4) == 0) {
            lVar6 = FUN_1560_07c8(1,0,&stack0x0008,unaff_SS);
            goto LAB_13d0_0419;
          }
        }
        goto LAB_13d0_026e;
      }
      if (*(long *)(puVar4 + 4) != 0) {
        lVar6 = FUN_11f8_0fcc(&local_12,unaff_SS,uVar1,local_8);
        local_c = (uint)((ulong)lVar6 >> 0x10);
        if (lVar6 != 0) {
          return lVar6;
        }
        FUN_1558_0a2a();
        return (ulong)local_c << 0x10;
      }
      cVar3 = FUN_1558_0a94(&stack0x0008,unaff_SS);
    }
LAB_13d0_0399:
    lVar6 = (long)(int)cVar3;
LAB_13d0_0419:
    FUN_11f8_1000(uVar1,local_8,lVar6);
    return (ulong)local_c << 0x10;
  }
  if (uVar2 == 0x22a) {
    if (*(long *)(puVar4 + 4) == 0) {
      uVar7 = FUN_1560_0700(1,0,&stack0x0008,unaff_SS);
LAB_13d0_03ba:
      lVar6 = FUN_14f0_0354(uVar1,local_8,uVar7);
      return lVar6;
    }
  }
  else {
    if (uVar2 < 0x22b) {
      if (uVar2 == 0x1d0) {
        if (*(long *)(puVar4 + 4) != 0) {
          lVar6 = FUN_11f8_0fcc(&local_12,unaff_SS,uVar1,local_8);
          local_c = (uint)((ulong)lVar6 >> 0x10);
          if (lVar6 != 0) {
            return lVar6;
          }
          FUN_1550_09a6();
          return (ulong)local_c << 0x10;
        }
        cVar3 = FUN_1550_09e4(&stack0x0008,unaff_SS);
      }
      else {
        if (uVar2 != 0x1d1) goto LAB_13d0_0101;
        if (*(long *)(puVar4 + 4) != 0) {
          lVar6 = FUN_11f8_0fcc(&local_12,unaff_SS,uVar1,local_8);
          local_c = (uint)((ulong)lVar6 >> 0x10);
          if (lVar6 != 0) {
            return lVar6;
          }
          FUN_1558_0736();
          return (ulong)local_c << 0x10;
        }
        cVar3 = FUN_1558_0768(&stack0x0008,unaff_SS);
      }
      goto LAB_13d0_0399;
    }
    if (uVar2 == 0x22b) {
      if (*(long *)(puVar4 + 4) == 0) {
        lVar6 = FUN_1560_0614(&stack0x0008,unaff_SS);
        goto LAB_13d0_0419;
      }
    }
    else if (uVar2 == 0x23e) {
      if (*(long *)(puVar4 + 4) == 0) {
        uVar7 = FUN_1560_0652(&stack0x0008,unaff_SS);
        goto LAB_13d0_03ba;
      }
    }
    else {
      if (uVar2 != 0x23f) goto LAB_13d0_0101;
      if (*(long *)(puVar4 + 4) == 0) {
        lVar6 = FUN_1560_0748(&stack0x0008,unaff_SS);
        goto LAB_13d0_0419;
      }
    }
  }
LAB_13d0_026e:
  uVar7 = 0x800407d6;
LAB_13d0_0274:
  lVar6 = FUN_14f0_0020(*(undefined4 *)param_1,uVar7);
  return lVar6;
}


