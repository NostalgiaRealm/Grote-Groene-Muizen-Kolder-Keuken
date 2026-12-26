
/* ==== FUN_13e8_1bc0 @ 13e8:1bc0 ==== 
 * signature: undefined __stdcall16far FUN_13e8_1bc0(void)
 * body: 13e8:1bc0-13e8:1c56;13e8:1c58-13e8:1d36;13e8:1d38-13e8:1da4
 */

long __stdcall16far FUN_13e8_1bc0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  long lVar8;
  long local_16 [2];
  undefined4 local_e;
  undefined4 local_a;
  undefined2 local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  local_a = *param_1;
  piVar1 = (int *)*(int *)((int)(undefined4 *)param_1 + 10);
  local_4 = *(undefined2 *)((undefined4 *)param_1 + 3);
  local_e = *(undefined4 *)(piVar1 + 2);
  iVar2 = piVar1[3];
  iVar4 = *piVar1;
  if (piVar1[1] != 0) {
LAB_13e8_1c11:
    if (*(long *)(piVar1 + 4) != 0) {
      lVar8 = FUN_1450_325a(*(undefined4 *)(piVar1 + 2),*(undefined4 *)piVar1,
                            *(undefined4 *)((int)*param_1 + 0x18));
      return lVar8;
    }
    lVar8 = FUN_1450_321c(*(undefined4 *)(piVar1 + 2),*(undefined4 *)piVar1,
                          *(undefined4 *)((int)*param_1 + 0x18));
    return lVar8;
  }
  uVar6 = (undefined2)local_e;
  iVar5 = (int)local_a;
  uVar7 = (undefined2)((ulong)local_a >> 0x10);
  if (iVar4 == 0x14d) {
    if (*(long *)(piVar1 + 4) != 0) {
      lVar8 = FUN_11f8_0fcc(local_16,unaff_SS,uVar6,iVar2);
      if (lVar8 != 0) {
        return lVar8;
      }
      if (local_16[0] < 0) {
        local_16[0] = 0;
      }
      if (32000 < local_16[0]) {
        local_16[0] = 32000;
      }
      *(undefined2 *)((int)local_a + 0x34) = (undefined2)local_16[0];
      return 0;
    }
    uVar3 = *(uint *)(iVar5 + 0x34);
  }
  else if (iVar4 == 0x261) {
    if (*(long *)(piVar1 + 4) != 0) {
      lVar8 = FUN_11f8_0fcc(local_16,unaff_SS,uVar6,iVar2);
      if (lVar8 != 0) {
        return lVar8;
      }
      *(undefined1 *)((int)local_a + 0x32) = (undefined1)local_16[0];
      return 0;
    }
    uVar3 = (uint)*(char *)(iVar5 + 0x32);
  }
  else {
    if (iVar4 != 0x262) {
      if (iVar4 != 0x263) goto LAB_13e8_1c11;
      if (*(long *)(piVar1 + 4) != 0) {
        lVar8 = FUN_11f8_0fcc(local_16,unaff_SS,uVar6,iVar2);
        if (lVar8 != 0) {
          return lVar8;
        }
        if (local_16[0] < 1) {
          local_16[0] = 1;
        }
        if (0x80 < local_16[0]) {
          local_16[0] = 0x80;
        }
        *(undefined1 *)((int)local_a + 0x31) = (undefined1)local_16[0];
        return 0;
      }
      uVar3 = (uint)*(byte *)(iVar5 + 0x31);
      iVar4 = 0;
      goto LAB_13e8_1d8d;
    }
    if (piVar1[5] != 0 || piVar1[4] != 0) {
      lVar8 = FUN_11f8_0fcc(local_16,unaff_SS,uVar6,iVar2);
      if (lVar8 != 0) {
        return lVar8;
      }
      if (local_16[0] == 0) {
        *(byte *)((int)local_a + 0x33) = *(byte *)((int)local_a + 0x33) | 1;
        return 0;
      }
      *(byte *)((int)local_a + 0x33) = *(byte *)((int)local_a + 0x33) & 0xfe;
      return 0;
    }
    uVar3 = (uint)((*(byte *)(iVar5 + 0x33) & 1) == 0);
  }
  iVar4 = (int)uVar3 >> 0xf;
LAB_13e8_1d8d:
  lVar8 = FUN_11f8_1000(uVar6,iVar2,uVar3,iVar4);
  return lVar8;
}


