
/* ==== F33 @ 1010:168a ==== 
 * signature: undefined __stdcall16far F33(void)
 * body: 1010:168a-1010:1a4c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far F33(undefined4 param_1)

{
  undefined2 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined2 unaff_SS;
  undefined1 *puVar7;
  undefined1 local_65a [512];
  char local_45a [260];
  undefined1 local_356 [256];
  undefined1 local_256 [256];
  undefined1 local_156 [256];
  undefined1 local_56 [32];
  undefined1 local_36 [32];
  undefined4 local_16;
  int local_10;
  byte local_d;
  int local_c;
  undefined1 *local_a;
  undefined2 local_6;
  int local_4;
  
  iVar5 = DAT_1018_00f6 + (-(uint)(0xfffd < DAT_1018_00f4) & 0x8c);
  uVar1 = FUN_1008_c430(DAT_1018_00f4 + 2,iVar5,0x1018);
  local_16 = (char *)CONCAT22(iVar5,uVar1);
  local_16._0_2_ = (char *)FUN_1008_c430(uVar1,iVar5);
  local_16._2_2_ = iVar5;
  FUN_1008_c142(&local_16);
  uVar1 = FUN_1010_2256(local_156);
  local_16 = (char *)CONCAT22(iVar5,uVar1);
  uVar1 = FUN_1010_2256(local_156);
  local_16 = (char *)CONCAT22(iVar5,uVar1);
  pcVar2 = (char *)FUN_1010_2256(local_156);
  local_16 = (char *)CONCAT22(iVar5,pcVar2);
  local_4 = *(int *)((int)param_1 + 0x1a);
  local_10 = local_4;
  FUN_1010_2256(local_156);
  local_10 = local_4;
  local_d = thunk_FUN_1000_0f30(local_156);
  FUN_1010_2256(local_36);
  local_10 = local_4;
  FUN_1010_2256(local_256);
  local_10 = local_4;
  if (*local_16 == ' ') {
    local_6 = FUN_1010_3ca8(local_256);
    if (local_4 < 0) {
      _WSPRINTF(0x1010,local_65a);
      FUN_1008_ba0a(local_65a);
      *(undefined2 *)((int)_DAT_1018_052a + 0x16) = 1;
      return 0;
    }
    iVar5 = 0;
    local_a = (undefined1 *)0x0;
    local_356[0] = 0;
    if ((local_d & 1) != 0) {
      iVar5 = local_4;
      FUN_1010_585c(local_356);
      puVar7 = local_356;
      local_a = (undefined1 *)FUN_1010_3ca8(puVar7);
      if (iVar5 < 0) goto LAB_1010_1966;
    }
    _WSPRINTF(0x1010,local_65a);
    LSTRLEN(0x1088,local_65a);
    FUN_1000_026e((char *)local_16,local_16._2_2_,local_65a);
  }
  else {
    FUN_1010_2256(local_56);
    local_10 = local_4;
    local_6 = thunk_FUN_1000_0f30(local_56);
    iVar5 = local_4;
    FUN_1010_2256(local_56);
    local_10 = iVar5;
    local_a = (undefined1 *)thunk_FUN_1000_0f30(local_56);
    FUN_1010_2256(local_356);
    if ((local_d & 1) != 0) {
      FUN_1010_1dba(local_36);
      LSTRCAT(0x1010,0x70c2,0x1010,local_45a);
      iVar3 = LSTRLEN(0x1088,local_45a);
      iVar4 = FILEWRITE(iVar3,local_45a,unaff_SS,local_a,iVar5);
      if (iVar4 != iVar3) {
        FUN_1010_3fb6(local_6,local_4);
        puVar7 = local_a;
LAB_1010_1966:
        FUN_1010_3fb6(puVar7);
        uVar1 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
        FUN_1008_ba0a(*(undefined2 *)((int)DAT_1018_0522 + 8),
                      *(undefined2 *)((int)DAT_1018_0522 + 10));
        *(undefined1 *)((int)_DAT_1018_052a + 0x18) = 1;
        return 0;
      }
    }
  }
  iVar3 = FUN_1010_3d6e(local_6,local_4,local_45a);
  if (iVar3 < 1) {
    FUN_1010_3fb6(local_6,local_4);
    if ((local_d & 1) != 0) {
      FUN_1010_3fb6(local_a,iVar5);
    }
    *local_16 = ' ';
    if ((local_d & 1) != 0) {
      FUN_1010_25e2(local_256);
    }
    return 0;
  }
  local_45a[iVar3] = '\0';
  local_c = iVar3;
  for (pcVar2 = local_45a; ((*pcVar2 != '\0' && (*pcVar2 != '\r')) && (*pcVar2 != '\n'));
      pcVar2 = pcVar2 + 1) {
  }
  pcVar6 = pcVar2;
  if (*pcVar2 != '\0') {
    pcVar6 = pcVar2 + 1;
    *pcVar2 = '\0';
    if ((*pcVar6 == '\r') || (*pcVar6 == '\n')) {
      pcVar6 = pcVar2 + 2;
    }
  }
  FUN_1010_3e3a(local_6,local_4,(int)(pcVar6 + -iVar3) - (int)local_45a,
                -(uint)(pcVar6 + -iVar3 < local_45a),1);
  FUN_1010_1e46(local_36);
  return 1;
}


