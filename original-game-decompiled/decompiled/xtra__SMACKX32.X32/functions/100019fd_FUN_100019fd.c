
/* ==== FUN_100019fd @ 100019fd ==== 
 * signature: undefined __fastcall FUN_100019fd(undefined4 param_1, uint param_2)
 * body: 100019fd-100019ff
 */

void __fastcall FUN_100019fd(undefined4 param_1,uint param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  undefined4 in_EAX;
  undefined3 uVar9;
  undefined4 uVar6;
  DWORD DVar7;
  HMODULE pHVar8;
  byte bVar10;
  code *unaff_EBX;
  uint *unaff_ESI;
  code *pcVar11;
  byte in_CF;
  bool bVar12;
  char *pcVar13;
  byte *pbVar5;
  
  bVar10 = (byte)(param_2 >> 8);
  bVar2 = (byte)in_EAX + bVar10;
  bVar12 = CARRY1((byte)in_EAX,bVar10) || CARRY1(bVar2,in_CF);
  uVar9 = (undefined3)((uint)in_EAX >> 8);
  bVar2 = bVar2 + in_CF;
  bVar1 = CARRY1(bVar2,bVar12);
  bVar2 = bVar2 + bVar12;
  bVar3 = bVar2 + bVar10;
  bVar12 = CARRY1(bVar2,bVar10) || CARRY1(bVar3,bVar1);
  bVar3 = bVar3 + bVar1;
  cVar4 = bVar3 + bVar12;
  pbVar5 = (byte *)CONCAT31(uVar9,cVar4);
  *(char *)((int)unaff_ESI + 0x15) = *(char *)((int)unaff_ESI + 0x15) + cVar4 + CARRY1(bVar3,bVar12)
  ;
  bVar2 = *pbVar5;
  bVar3 = (byte)param_2;
  *pbVar5 = *pbVar5 + bVar3;
  iRam15cb1000 = iRam15cb1000 + param_2 + (uint)CARRY1(bVar2,bVar3);
  *pbVar5 = *pbVar5 + bVar3;
  *unaff_ESI = *unaff_ESI | param_2;
  *pbVar5 = *pbVar5 + bVar3;
  *unaff_ESI = *unaff_ESI ^ param_2;
  *pbVar5 = *pbVar5 + bVar3;
  if (*pbVar5 == 0) {
    bVar2 = *pbVar5;
    *pbVar5 = *pbVar5 + bVar3;
    pcVar13 = (char *)CONCAT31(uVar9,-CARRY1(bVar2,bVar3));
    *pcVar13 = *pcVar13 + bVar3;
    pcVar11 = (code *)swi(3);
    (*pcVar11)();
    return;
  }
  uVar6 = (*unaff_EBX)(0x8000);
  DVar7 = GetVersion();
  pcVar11 = GetProcAddress_exref;
  if ((DVar7 & 0x800000ff) != 0x80000003) {
    pcVar13 = s_SetDIBColorTable_10017110;
    pHVar8 = GetModuleHandleA(s_GDI32_10017124);
    pcVar11 = GetProcAddress_exref;
    DAT_10018dac = GetProcAddress(pHVar8,pcVar13);
    pcVar13 = s_CreateDIBSection_1001712c;
    pHVar8 = GetModuleHandleA(s_GDI32_10017140);
    DAT_10018d9c = GetProcAddress(pHVar8,pcVar13);
  }
  if (DAT_10018dac == (FARPROC)0x0) {
    DAT_10017020 = LoadLibraryA(s_WING32_DLL_10017148);
  }
  (*unaff_EBX)(uVar6);
  if (DAT_10017020 < (HMODULE)0x20) {
    DAT_10017020 = (HMODULE)0x1;
    return;
  }
  DAT_10018da0 = (*pcVar11)(DAT_10017020,s_WinGCreateDC_10017154);
  DAT_10018d94 = (*pcVar11)(DAT_10017020,s_WinGCreateBitmap_10017164);
  DAT_10018db4 = (*pcVar11)(DAT_10017020,s_WinGBitBlt_10017178);
  DAT_10018db0 = (*pcVar11)(DAT_10017020,s_WinGStretchBlt_10017184);
  DAT_10018d90 = (*pcVar11)(DAT_10017020,s_WinGRecommendDIBFormat_10017194);
  DAT_100191e4 = (*pcVar11)(DAT_10017020,s_WinGSetDIBColorTable_100171ac);
  return;
}


