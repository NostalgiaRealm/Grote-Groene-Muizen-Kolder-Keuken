
/* ==== FUN_1008_4858 @ 1008:4858 ==== 
 * signature: undefined __cdecl16far FUN_1008_4858(void)
 * body: 1008:4858-1008:4a8d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_4858(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  uint uVar6;
  undefined2 uVar7;
  undefined1 local_118 [256];
  undefined4 local_18;
  int local_14;
  uint local_12;
  uint local_10;
  int local_c;
  undefined4 local_a;
  char *local_6;
  int local_4;
  
  local_12 = (uint)((*(byte *)(DAT_1018_00f4 + 1) & 2) != 0);
  if ((*(byte *)(DAT_1018_00f4 + 1) & 1) == 0) {
    local_14 = 0;
  }
  else {
    local_14 = DAT_1018_044c;
    if (DAT_1018_10b2 != 0) {
      local_14 = DAT_1018_10b2;
    }
  }
  if (local_12 == 0) {
    uVar7 = 0x1010;
    local_10 = LOADLIBRARY(unaff_CS,0x716a);
    if (local_10 < 0x20) {
      return;
    }
  }
  else {
    uVar7 = 0x1010;
    local_a = (*DAT_1018_0a9e)();
    if (local_a == 0) {
      return;
    }
  }
  iVar2 = DAT_1018_00f6 + (-(uint)(0xfffd < DAT_1018_00f4) & 0x8c);
  local_c = iVar2;
  uVar7 = FUN_1008_c430(DAT_1018_00f4 + 2,iVar2,uVar7);
  local_4 = iVar2;
  FUN_1008_a4ae(local_118);
  uVar5 = 0x1008;
  FUN_1008_a4ae(DAT_1018_08dc,_DAT_1018_08de,uVar7,local_4,0x7800);
  uVar4 = local_10;
  uVar1 = local_12;
  iVar2 = _DAT_1018_08de;
  local_4 = _DAT_1018_08de;
  for (local_6 = DAT_1018_08dc; *local_6 != '\0'; local_6 = local_6 + 1) {
    if (*local_6 == '\x7f') {
      *local_6 = '\0';
    }
  }
  local_6[1] = '\0';
  if (local_12 == 0) {
    uVar5 = 0x1088;
    uVar6 = local_10;
    local_18 = (code *)GETPROCADDRESS(0x1008,0x71a2,0x1010);
    if (local_18 != (code *)0x0) {
      iVar2 = (*(code *)local_18)(0x1088,DAT_1018_08dc,_DAT_1018_08de,local_118);
      if (iVar2 == 0) {
        (*(code *)local_18)(0x1088,DAT_1018_08dc,_DAT_1018_08de,local_118);
      }
    }
  }
  else {
    uVar6 = local_a._2_2_;
    local_18 = (code *)(*DAT_1018_0a8c)(0x1008,0x71a2,0x1010,local_a);
    uVar4 = local_10;
    if (local_18 != (code *)0x0) {
      local_6 = (char *)((-(uint)((*(byte *)(DAT_1018_00f4 + 1) & 4) == 0) & 0xfffd) + 4);
      iVar3 = (int)local_6 >> 0xf;
      uVar5 = 0x1010;
      local_4 = iVar3;
      iVar2 = _WOWCALLPROC32(local_18,3,0,4,0,local_14,0,local_6,iVar3,local_118);
      uVar4 = local_10;
      if (iVar3 == 0 && iVar2 == 0) {
        uVar5 = 0x1010;
        _WOWCALLPROC32(local_18,3,0,4,0,local_14,0,local_6 + 1,
                       local_4 + (uint)((char *)0xfffe < local_6),local_118);
        uVar4 = local_10;
      }
    }
  }
  if (uVar1 == 0) {
    FREELIBRARY(uVar5,uVar4,uVar6);
  }
  else {
    (*DAT_1018_0440)(uVar5,local_a);
  }
  return;
}


