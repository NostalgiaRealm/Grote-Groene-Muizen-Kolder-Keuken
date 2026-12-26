
/* ==== FUN_00463460 @ 00463460 ==== 
 * signature: undefined4 __stdcall FUN_00463460(void)
 * body: 00463460-004636ca
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00463460(void)

{
  bool bVar1;
  HDC hdc;
  int iVar2;
  uint uVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  short *psVar4;
  COLORREF CVar5;
  uint *puVar6;
  short sVar7;
  ushort local_e;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0;
  hdc = GetDC(DAT_00514408);
  DAT_00513788 = FUN_0040dd40(hdc,&local_e);
  DAT_005188fc = (DAT_00518034 & 0x10) >> 4;
  if ((local_e & 0x100) == 0) {
    DAT_005192d8 = 0;
  }
  else {
    iVar2 = GetDeviceCaps(hdc,0x68);
    DAT_005192d8 = (short)iVar2;
    if (0x100 < (short)iVar2) {
      DAT_005192d8 = 0x100;
    }
  }
  sVar7 = 0;
  FUN_0045d1e0();
  DAT_0051891c = FUN_00412910(2,0x1e0);
  if (DAT_0051891c != (HGLOBAL)0x0) {
    DAT_00518918 = GlobalLock(DAT_0051891c);
    DAT_00518910 = 0;
    DAT_0051890c = 0;
    DAT_00518914 = 0;
    DAT_00518920 = 0x1e0;
    iVar2 = GetDeviceCaps(hdc,8);
    uVar3 = GetDeviceCaps(hdc,4);
    DAT_005192d0 = (uint)(iVar2 * 1000) / uVar3;
    iVar2 = GetDeviceCaps(hdc,10);
    uVar3 = GetDeviceCaps(hdc,6);
    DAT_005192d4 = (uint)(iVar2 * 1000) / uVar3;
    bVar1 = FUN_00463360(&DAT_00518cf8,&DAT_00518cf4,0x400);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      bVar1 = FUN_00463360((undefined4 *)&DAT_00518934,&DAT_00518938,0x200);
      if (CONCAT31(extraout_var_00,bVar1) != 0) {
        psVar4 = (short *)(DAT_00518938 + 0x28);
        do {
          *psVar4 = sVar7;
          psVar4 = psVar4 + 1;
          sVar7 = sVar7 + 1;
        } while (sVar7 < 0x100);
        _DAT_0051893c = 0;
        DAT_00518940 = 0;
        _DAT_00518944 = 0;
        DAT_00518948 = 0;
        if (DAT_00513788 == 4) {
          local_8 = 0xffff00;
          CVar5 = GetNearestColor(hdc,0xffff00);
          local_c._1_1_ = (char)(CVar5 >> 8);
          local_c._2_1_ = (char)(CVar5 >> 0x10);
          local_c = CVar5;
          if ((local_c._2_1_ == local_c._1_1_) && (local_c._1_1_ == (char)CVar5)) {
            _DAT_0051384c = 1;
            _DAT_0051397c = 0;
          }
          else {
            _DAT_0051384c = 0;
            _DAT_0051397c = (uint)((local_e & 0x100) == 0);
          }
        }
        DAT_00518900 = (uint)((local_e & 0x200) != 0);
        FUN_00462fe0();
        DAT_00518908 = CreateCompatibleDC(hdc);
        if (DAT_00518908 != (HDC)0x0) {
          FUN_0041d3e0(DAT_00518908);
          FUN_00485fd0();
          GdiSetBatchLimit(1);
          local_4 = 1;
          puVar6 = (uint *)FUN_0040dd10(0x78);
          if (puVar6 != (uint *)0x0) {
            FUN_004609c0();
            FUN_00460b40((int *)puVar6);
            FUN_00460550();
            FUN_0040b0f0(puVar6);
          }
        }
      }
    }
  }
  if (hdc != (HDC)0x0) {
    ReleaseDC(DAT_00514408,hdc);
  }
  return local_4;
}


