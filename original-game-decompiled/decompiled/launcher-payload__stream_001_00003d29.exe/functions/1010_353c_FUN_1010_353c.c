
/* ==== FUN_1010_353c @ 1010:353c ==== 
 * signature: undefined __cdecl16far FUN_1010_353c(void)
 * body: 1010:353c-1010:3725
 */

void __cdecl16far FUN_1010_353c(void)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  long lVar8;
  long lVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 local_9a;
  undefined2 local_98;
  uint local_96;
  int local_94;
  int local_8a;
  int local_88;
  undefined4 local_6;
  
  uVar1 = GETWINFLAGS();
  if ((uVar1 & 0x4000) != 0) {
    DAT_1018_08f6 = 1;
  }
  uVar6 = GETVERSION(0x1088);
  lVar9 = CONCAT22(DAT_1018_04fa,DAT_1018_04f8);
  lVar8 = CONCAT22(DAT_1018_08f2,DAT_1018_08f0);
  if (((3 < (byte)uVar6) || (local_6._1_1_ = (byte)((ulong)uVar6 >> 8), 0x5e < local_6._1_1_)) ||
     (DAT_1018_08f6 != 0)) {
    local_6 = uVar6;
    uVar2 = GETMODULEHANDLE(0x1088,0x789e);
    pcVar7 = (code *)GETPROCADDRESS(0x1088,0x78a6,0x1010);
    DAT_1018_0aa0 = (int)((ulong)pcVar7 >> 0x10);
    DAT_1018_0a9e = (code *)pcVar7;
    uVar12 = uVar2;
    uVar6 = GETPROCADDRESS(0x1088,0x78b8,0x1010);
    DAT_1018_0442 = (int)((ulong)uVar6 >> 0x10);
    DAT_1018_0440 = (int)uVar6;
    uVar11 = uVar2;
    pcVar7 = (code *)GETPROCADDRESS(0x1088,0x78c8,0x1010);
    DAT_1018_0a8e = (int)((ulong)pcVar7 >> 0x10);
    DAT_1018_0a8c = (code *)pcVar7;
    uVar10 = uVar2;
    uVar6 = GETPROCADDRESS(0x1088,0x78da,0x1010);
    DAT_1018_09de = (int)((ulong)uVar6 >> 0x10);
    DAT_1018_09dc = (int)uVar6;
    lVar8 = GETPROCADDRESS(0x1088,0x78e6,0x1010);
    lVar9 = CONCAT22(DAT_1018_04fa,DAT_1018_04f8);
    DAT_1018_08f2 = (undefined2)((ulong)lVar8 >> 0x10);
    DAT_1018_08f0 = (undefined2)lVar8;
    if (((DAT_1018_0aa0 != 0 || DAT_1018_0a9e != (code *)0x0) &&
        (lVar9 = CONCAT22(DAT_1018_04fa,DAT_1018_04f8), DAT_1018_0442 != 0 || DAT_1018_0440 != 0))
       && ((lVar9 = CONCAT22(DAT_1018_04fa,DAT_1018_04f8),
           DAT_1018_0a8e != 0 || DAT_1018_0a8c != (code *)0x0 &&
           ((lVar9 = CONCAT22(DAT_1018_04fa,DAT_1018_04f8), DAT_1018_09de != 0 || DAT_1018_09dc != 0
            && (lVar9 = CONCAT22(DAT_1018_04fa,DAT_1018_04f8), lVar8 != 0)))))) {
      uVar6 = (*DAT_1018_0a9e)(0x1088,0,0,0,0,0x78f8,0x1010,uVar2,uVar10,uVar11,uVar12);
      DAT_1018_0528 = (int)((ulong)uVar6 >> 0x10);
      DAT_1018_0526 = (int)uVar6;
      uVar6 = (*DAT_1018_0a9e)(0x1088,0,0,0,0,0x7906,0x1010);
      DAT_1018_08ea = (int)((ulong)uVar6 >> 0x10);
      DAT_1018_08e8 = (int)uVar6;
      lVar9 = (*DAT_1018_0a9e)(0x1088,0,0,0,0,0x7914,0x1010);
      lVar8 = CONCAT22(DAT_1018_08f2,DAT_1018_08f0);
      if ((DAT_1018_0528 != 0 || DAT_1018_0526 != 0) &&
         ((lVar8 = CONCAT22(DAT_1018_08f2,DAT_1018_08f0), DAT_1018_08ea != 0 || DAT_1018_08e8 != 0
          && (lVar8 = CONCAT22(DAT_1018_08f2,DAT_1018_08f0), lVar9 != 0)))) {
        iVar5 = 0;
        do {
          local_6 = CONCAT22(DAT_1018_0528,DAT_1018_0526);
          DAT_1018_04fa = (undefined2)((ulong)lVar9 >> 0x10);
          DAT_1018_04f8 = (undefined2)lVar9;
          if ((0x1b < iVar5) && (local_6 = lVar9, iVar5 < 0x24)) {
            local_6 = CONCAT22(DAT_1018_08ea,DAT_1018_08e8);
          }
          iVar4 = iVar5 * 4;
          uVar6 = (*DAT_1018_0a8c)(0x1088,*(undefined2 *)(iVar4 + 0xf8),
                                   *(undefined2 *)(iVar4 + 0xfa),local_6);
          iVar3 = (int)((ulong)uVar6 >> 0x10);
          *(undefined2 *)(iVar4 + 0x908) = (int)uVar6;
          *(int *)(iVar4 + 0x90a) = iVar3;
          lVar9 = CONCAT22(DAT_1018_04fa,DAT_1018_04f8);
          lVar8 = CONCAT22(DAT_1018_08f2,DAT_1018_08f0);
          if (iVar3 == 0 && *(int *)(iVar4 + 0x908) == 0) goto LAB_1010_3722;
          iVar5 = iVar5 + 1;
        } while (iVar5 < 0x28);
        DAT_1018_0456 = 1;
        local_9a = 0x94;
        local_98 = 0;
        _WOWCALLPROC32(DAT_1018_095c,DAT_1018_095e,1,0,1,0,&local_9a);
        if ((local_94 != 0) || (3 < local_96)) {
          DAT_1018_09da = 1;
        }
        lVar8 = CONCAT22(DAT_1018_08f2,DAT_1018_08f0);
        lVar9 = CONCAT22(DAT_1018_04fa,DAT_1018_04f8);
        if ((local_8a == 1) &&
           (lVar8 = CONCAT22(DAT_1018_08f2,DAT_1018_08f0),
           lVar9 = CONCAT22(DAT_1018_04fa,DAT_1018_04f8), local_88 == 0)) {
          DAT_1018_09ee = 1;
          lVar8 = CONCAT22(DAT_1018_08f2,DAT_1018_08f0);
          lVar9 = CONCAT22(DAT_1018_04fa,DAT_1018_04f8);
        }
      }
    }
  }
LAB_1010_3722:
  DAT_1018_04fa = (undefined2)((ulong)lVar9 >> 0x10);
  DAT_1018_04f8 = (undefined2)lVar9;
  DAT_1018_08f2 = (undefined2)((ulong)lVar8 >> 0x10);
  DAT_1018_08f0 = (undefined2)lVar8;
  return;
}


