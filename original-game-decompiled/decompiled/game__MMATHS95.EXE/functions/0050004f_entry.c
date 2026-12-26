
/* ==== entry @ 0050004f ==== 
 * signature: undefined __stdcall entry(void)
 * body: 0050004f-00500178
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry(void)

{
  byte bVar1;
  DWORD DVar2;
  uint uVar3;
  HMODULE pHVar4;
  UINT UVar5;
  byte *pbVar6;
  int unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  int iVar7;
  _STARTUPINFOA local_74;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_00517be8;
  pcStack_10 = FUN_00500694;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xffffff80;
  DVar2 = GetVersion();
  _DAT_0051c490 = DVar2 >> 8 & 0xff;
  DAT_0051c484 = DVar2 >> 0x10;
  DAT_0051c48c = DVar2 & 0xff;
  _DAT_0051c488 = DAT_0051c48c * 0x100 + _DAT_0051c490;
  FUN_00504311();
  local_8 = 0;
  FUN_0050274e();
  FUN_00503a67();
  DAT_00515900 = (byte *)GetCommandLineA();
  FUN_005040b1();
  DAT_0051c4ec = GetEnvironmentStrings();
  FUN_00503fe6();
  __cinit(unaff_EDI);
  bVar1 = *DAT_00515900;
  pbVar6 = DAT_00515900;
  if (bVar1 == 0x22) {
    pbVar6 = DAT_00515900 + 1;
    if (*pbVar6 != 0x22) {
      do {
        if (*pbVar6 == 0) break;
        iVar7 = FUN_00503fa3(*pbVar6);
        if (iVar7 != 0) {
          pbVar6 = pbVar6 + 1;
        }
        pbVar6 = pbVar6 + 1;
      } while (*pbVar6 != 0x22);
      if (*pbVar6 != 0x22) goto LAB_0050012f;
    }
    pbVar6 = pbVar6 + 1;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar6[1];
      pbVar6 = pbVar6 + 1;
    }
  }
LAB_0050012f:
  bVar1 = *pbVar6;
  while ((bVar1 != 0 && (*pbVar6 < 0x21))) {
    pbVar6 = pbVar6 + 1;
    bVar1 = *pbVar6;
  }
  local_74.dwFlags = 0;
  GetStartupInfoA(&local_74);
  uVar3 = 10;
  if ((local_74.dwFlags & 1) != 0) {
    uVar3 = (uint)local_74.wShowWindow;
  }
  iVar7 = 0;
  pHVar4 = GetModuleHandleA((LPCSTR)0x0);
  UVar5 = FUN_00470ee0(pHVar4,iVar7,pbVar6,uVar3);
  FUN_004fea9e(UVar5);
  *unaff_FS_OFFSET = local_14;
  return;
}


