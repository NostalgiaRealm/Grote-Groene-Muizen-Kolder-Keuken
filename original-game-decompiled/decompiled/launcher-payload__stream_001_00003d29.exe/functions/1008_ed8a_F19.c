
/* ==== F19 @ 1008:ed8a ==== 
 * signature: undefined __stdcall16far F19(void)
 * body: 1008:ed8a-1008:ef7d
 */

/* WARNING: Removing unreachable block (ram,0x1008edf2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far F19(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int extraout_DX;
  undefined2 extraout_DX_00;
  uint uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  byte local_37a;
  char local_20a [512];
  undefined2 local_a;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  local_6 = *(undefined2 *)((int)param_1 + 0x18);
  uVar5 = *(undefined2 *)((int)param_1 + 0x1a);
  local_4 = uVar5;
  local_6 = FUN_1010_2256(local_20a);
  local_4 = uVar5;
  uVar1 = thunk_FUN_1000_0f30(local_20a);
  local_6 = FUN_1010_2256(local_20a);
  uVar4 = 0;
  uVar2 = uVar1 & 0xc1;
  local_4 = uVar5;
  if (uVar2 < 2) {
    uVar4 = FUN_1010_41aa(local_20a);
    if ((uVar1 & 1) == 0) {
      uVar4 = (uint)(uVar4 == 0);
    }
  }
  else if (0x3e < (int)(uVar2 - 1)) {
    if (uVar2 == 0x41 || (int)(uVar2 - 0x40) < 1) {
      iVar3 = FUN_1010_3952(local_20a);
      if (iVar3 == 0) {
        if (((uVar1 & 1) == 0) && ((local_37a & 0x10) == 0)) {
          uVar4 = 1;
        }
        if (((uVar1 & 1) != 0) && ((local_37a & 0x10) != 0)) {
          uVar4 = 1;
        }
      }
    }
    else if (uVar2 == 0x80) {
      LSTRCAT(0x1010,0x704e,0x1010,local_20a);
      LSTRCAT(0x1088,DAT_1018_001e,DAT_1018_0020,local_20a);
      LSTRCAT(0x1088,0x72a8,0x1010,local_20a);
      SETERRORMODE(0x1088,0x8001);
      iVar3 = extraout_DX;
      local_a = FUN_1010_3ca8(local_20a);
      local_8 = iVar3;
      if (iVar3 >= 0) {
        FUN_1010_3fb6(local_a,iVar3);
        FUN_1010_3818(local_20a);
      }
      uVar4 = (uint)(iVar3 < 0);
      SETERRORMODE(0x1010,0x8000);
      uVar5 = extraout_DX_00;
    }
    else if (uVar2 == 0x81) {
      uVar6 = GETMODULEHANDLE(0x1010,local_20a);
      uVar5 = (undefined2)((ulong)uVar6 >> 0x10);
      uVar4 = (uint)((int)uVar6 != 0);
    }
  }
  if (uVar4 == 0) {
    uVar5 = 0;
  }
  else {
    local_6 = FUN_1010_2256(local_20a);
    if (local_20a[0] != '\0') {
      local_4 = uVar5;
      FUN_1010_2256(0xfac,0x1018,local_6,uVar5);
      iVar3 = FUN_1010_44a0(0,local_20a);
      if (iVar3 == 2) {
        *(undefined2 *)((int)_DAT_1018_052a + 0x16) = 1;
      }
    }
    uVar5 = 1;
  }
  return uVar5;
}


