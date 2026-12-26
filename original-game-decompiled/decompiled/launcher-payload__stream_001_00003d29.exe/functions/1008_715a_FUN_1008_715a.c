
/* ==== FUN_1008_715a @ 1008:715a ==== 
 * signature: undefined __cdecl16far FUN_1008_715a(void)
 * body: 1008:715a-1008:741a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1008_715a(void)

{
  uint *puVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 unaff_SS;
  bool bVar9;
  undefined1 auStack_206 [256];
  undefined1 local_106 [252];
  uint local_a;
  int local_8;
  uint local_6;
  int local_4;
  
  if (*(int *)((int)_DAT_1018_052a + 0x20) != 0) {
    return 0;
  }
  if (*(char *)(DAT_1018_00f4 + 0xd) != '\0') {
    iVar6 = DAT_1018_00f6 + (-(uint)(0xfff2 < DAT_1018_00f4) & 0x8c);
    uVar3 = FUN_1008_c430(DAT_1018_00f4 + 0xd,iVar6);
    local_4 = iVar6;
    FUN_1010_1dba(DAT_1018_00f4 + 0xd,DAT_1018_00f6 + (-(uint)(0xfff2 < DAT_1018_00f4) & 0x8c),
                  local_106);
    iVar6 = LSTRCMPI(0x1010,uVar3,local_4,local_106);
    if (iVar6 != 0) {
      return 0;
    }
  }
  FUN_1008_c34a();
  iVar6 = DAT_1018_00f6 + (-(uint)(0xfffa < DAT_1018_00f4) & 0x8c);
  iVar7 = DAT_1018_00f6 + (-(uint)(0xfffe < DAT_1018_00f4) & 0x8c);
  puVar1 = (uint *)(DAT_1018_00f4 + 1);
  local_6 = *(uint *)(DAT_1018_00f4 + 5) - *puVar1;
  local_4 = (*(int *)(DAT_1018_00f4 + 7) - *(int *)(DAT_1018_00f4 + 3)) -
            (uint)(*(uint *)(DAT_1018_00f4 + 5) < *puVar1);
  uVar4 = *(uint *)(DAT_1018_00f4 + 1);
  bVar9 = CARRY2(uVar4,DAT_1018_10b6);
  iVar6 = *(int *)(DAT_1018_00f4 + 3) + DAT_1018_10b8;
  uVar3 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  iVar7 = (int)_DAT_1018_052a;
  *(int *)(iVar7 + 4) = uVar4 + DAT_1018_10b6;
  *(int *)(iVar7 + 6) = iVar6 + (uint)bVar9;
  if (DAT_1018_0a08 != 0 || DAT_1018_0a06 != 0) {
    uVar3 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
    if ((*(int *)((int)_DAT_1018_052a + 4) == DAT_1018_0a1a) &&
       (*(int *)((int)_DAT_1018_052a + 6) == DAT_1018_0a1c)) goto LAB_1008_733b;
  }
  if (DAT_1018_0a08 != 0 || DAT_1018_0a06 != 0) {
    FUN_1010_5f4a(DAT_1018_0a00);
  }
  iVar6 = DAT_1018_00f6 + (-(uint)(0xfff6 < DAT_1018_00f4) & 0x8c);
  DAT_1018_0a06 =
       FUN_1010_5f26(*(undefined2 *)(DAT_1018_00f4 + 9),*(undefined2 *)(DAT_1018_00f4 + 0xb),0xa00,
                     0x1018);
  uVar3 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  iVar7 = (int)_DAT_1018_052a;
  DAT_1018_0a1a = *(int *)(iVar7 + 4);
  DAT_1018_0a1c = *(int *)(iVar7 + 6);
  if (iVar6 == 0 && DAT_1018_0a06 == 0) {
    DAT_1018_0a08 = iVar6;
    return 1;
  }
  iVar7 = *(int *)(iVar7 + 0x14);
  DAT_1018_0a08 = iVar6;
  FUN_1008_c694();
  iVar6 = DAT_1018_0a08;
  uVar3 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  iVar8 = (int)_DAT_1018_052a;
  *(int *)(iVar8 + 0x70) = DAT_1018_0a06;
  *(int *)(iVar8 + 0x72) = iVar6;
  DAT_1018_047e = 0;
  DAT_1018_047c = 0;
  FUN_1010_4e6e(*(undefined2 *)((int)_DAT_1018_052a + 0x14),0,0,local_6,local_4,0,0);
  uVar3 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  iVar6 = (int)_DAT_1018_052a;
  *(undefined2 *)(iVar6 + 0x72) = 0;
  *(undefined2 *)(iVar6 + 0x70) = 0;
  if (iVar7 == -1) {
    _LCLOSE(0x1010,*(undefined2 *)((int)_DAT_1018_052a + 0x14));
    *(undefined2 *)((int)_DAT_1018_052a + 0x14) = 0xffff;
  }
LAB_1008_733b:
  local_6 = 0;
  local_4 = 0;
  DAT_1018_10c0 = 0;
  while( true ) {
    iVar7 = FUN_1008_741c(local_6);
    iVar6 = local_4;
    if (iVar7 < 0) {
      FUN_1008_ba0a(DAT_1018_0026,DAT_1018_0028);
      return 1;
    }
    if (iVar7 == 0x400) break;
    if (iVar7 == 0x800) {
      return 0;
    }
    uVar4 = iVar7 * 4 + 1;
    puVar5 = (uint *)(uVar4 + DAT_1018_09b4);
    iVar7 = (uint)CARRY2(uVar4,DAT_1018_09b4) * 0x100 + DAT_1018_09b6;
    uVar4 = *puVar5;
    local_a = uVar4 + DAT_1018_09b4;
    local_8 = (puVar5[1] + (uint)CARRY2(uVar4,DAT_1018_09b4)) * 0x100 + DAT_1018_09b6;
    cVar2 = *(char *)(local_a + 4);
    if (cVar2 == '\0') {
      if (local_4 == 0) {
        return 0;
      }
      local_4 = local_4 + -1;
      local_6 = (uint)(byte)auStack_206[iVar6 + -1];
    }
    else {
      if (cVar2 == '\x01') {
        return 0;
      }
      if (cVar2 == '\x02') {
        auStack_206[local_4] = (undefined1)local_6;
        local_4 = local_4 + 1;
        local_6 = (uint)*(char *)(local_a + 3);
      }
      else if (cVar2 == '\x03') {
        return 1;
      }
    }
  }
  return 1;
}


