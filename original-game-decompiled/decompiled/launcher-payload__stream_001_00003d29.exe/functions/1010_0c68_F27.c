
/* ==== F27 @ 1010:0c68 ==== 
 * signature: undefined __stdcall16far F27(void)
 * body: 1010:0c68-1010:0f0e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far F27(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  char local_14a [256];
  char local_4a [32];
  char local_2a [32];
  int local_a;
  int local_8;
  int local_6;
  char local_4;
  byte local_3;
  
  uVar5 = 0x1018;
  uVar4 = *(undefined2 *)((int)param_1 + 0x1a);
  local_6 = uVar4;
  uVar1 = FUN_1010_2256(local_2a);
  local_6 = uVar4;
  local_3 = thunk_FUN_1000_0f30(local_2a);
  FUN_1010_2256((char *)DAT_1018_0a16,DAT_1018_0a16._2_2_,uVar1,local_6,uVar5);
  local_6 = uVar4;
  FUN_1010_2256(local_14a);
  local_6 = uVar4;
  FUN_1010_2256(local_2a);
  local_6 = uVar4;
  FUN_1010_2256(local_4a);
  if (local_2a[0] != '\0') {
    FUN_1010_1e46(local_2a);
  }
  if (local_4a[0] != '\0') {
    FUN_1010_1e46(local_4a);
  }
  if (local_14a[0] != '\0') {
    if (*DAT_1018_0a16 != '\0') {
      uVar1 = 0x1088;
      uVar4 = _DAT_1018_08de;
      LSTRCPY(0x1010,(char *)DAT_1018_0a16,(int)((ulong)DAT_1018_0a16 >> 0x10),DAT_1018_08dc);
      if ((local_3 & 2) != 0) {
        FUN_1000_0446(local_14a);
        uVar1 = 0x1000;
        FUN_1000_0446(DAT_1018_08dc,_DAT_1018_08de,uVar4);
      }
      local_8 = LSTRLEN(uVar1,(char *)DAT_1018_0a16);
      local_6 = LSTRLEN(0x1088,local_14a);
      if ((local_3 & 0xc) < 8) {
        uVar4 = 0x1088;
        local_a = LSTRLEN(0x1088,local_14a);
        if ((local_3 & 0xc) == 0) {
          iVar3 = 0;
          while( true ) {
            uVar1 = (undefined2)((ulong)_DAT_1018_08dc >> 0x10);
            if (*(char *)((int)_DAT_1018_08dc + iVar3) == '\0') break;
            uVar4 = 0x1000;
            iVar2 = FUN_1000_0298((int)_DAT_1018_08dc + iVar3,uVar1,local_14a);
            if (iVar2 == 0) break;
            iVar3 = iVar3 + 1;
          }
        }
        else {
          for (iVar3 = local_8 - local_6; -1 < iVar3; iVar3 = iVar3 + -1) {
            uVar4 = 0x1000;
            iVar2 = FUN_1000_0298(DAT_1018_08dc + iVar3,_DAT_1018_08de,local_14a);
            if (iVar2 == 0) break;
          }
          if (iVar3 < 0) {
            local_a = 0;
            iVar3 = 0;
          }
        }
      }
      else {
        local_a = 0;
        uVar4 = 0x1000;
        iVar3 = thunk_FUN_1000_0f30(local_14a);
        if ((local_3 & 0xc) != 8) {
          iVar3 = local_8 - iVar3;
        }
        if (iVar3 < 0) {
          iVar3 = 0;
        }
        if (local_8 < iVar3) {
          iVar3 = local_8;
        }
      }
      uVar1 = (undefined2)((ulong)DAT_1018_0a16 >> 0x10);
      local_4 = ((char *)DAT_1018_0a16)[iVar3];
      ((char *)DAT_1018_0a16)[iVar3] = '\0';
      if (local_2a[0] != '\0') {
        if ((local_3 & 1) == 0) {
          LSTRCPY(uVar4,(char *)DAT_1018_0a16,DAT_1018_0a16._2_2_,DAT_1018_08dc);
        }
        else {
          FUN_1010_1b0e(DAT_1018_08dc,_DAT_1018_08de,(char *)DAT_1018_0a16,DAT_1018_0a16._2_2_);
        }
        uVar4 = 0x1010;
        FUN_1010_1e46(local_2a);
      }
      ((char *)DAT_1018_0a16)[iVar3] = local_4;
      iVar2 = iVar3 + local_a;
      if (local_8 < iVar3 + local_a) {
        iVar2 = local_8;
      }
      if (local_4a[0] != '\0') {
        if ((local_3 & 1) == 0) {
          LSTRCPY(uVar4,(char *)DAT_1018_0a16 + iVar2,DAT_1018_0a16._2_2_,DAT_1018_08dc);
        }
        else {
          FUN_1010_1b0e(DAT_1018_08dc,_DAT_1018_08de,(char *)DAT_1018_0a16 + iVar2,
                        DAT_1018_0a16._2_2_);
        }
        FUN_1010_1e46(local_4a);
      }
    }
  }
  return 0;
}


