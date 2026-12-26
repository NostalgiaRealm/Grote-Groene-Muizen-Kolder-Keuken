
/* ==== FUN_1000_931c @ 1000:931c ==== 
 * signature: undefined __cdecl16near FUN_1000_931c(void)
 * body: 1000:931c-1000:94e3
 */

void __cdecl16near FUN_1000_931c(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  code *pcVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 local_96;
  undefined2 local_94;
  uint local_92;
  int local_90;
  undefined4 local_6;
  
  uVar8 = GETVERSION();
  if ((3 < (byte)uVar8) || (local_6._1_1_ = (byte)((ulong)uVar8 >> 8), 0x5e < local_6._1_1_)) {
    DAT_1008_03d0 = 2;
  }
  local_6 = uVar8;
  uVar2 = GETWINFLAGS(0x1070);
  if (((uVar2 & 0x4000) == 0) &&
     (uVar8 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4), lVar10 = CONCAT22(DAT_1008_076a,DAT_1008_0768),
     uVar1 = CONCAT22(DAT_1008_077a,DAT_1008_0778), lVar11 = CONCAT22(DAT_1008_06f0,DAT_1008_06ee),
     DAT_1008_03d0 != 2)) goto LAB_1000_94e0;
  uVar3 = GETMODULEHANDLE(0x1070,0xb16c);
  uVar15 = uVar3;
  pcVar9 = (code *)GETPROCADDRESS(0x1070,0xb174,0x1000);
  DAT_1008_07a4 = (int)((ulong)pcVar9 >> 0x10);
  DAT_1008_07a2 = (code *)pcVar9;
  uVar14 = uVar3;
  uVar8 = GETPROCADDRESS(0x1070,0xb186,0x1000);
  DAT_1008_03c2 = (int)((ulong)uVar8 >> 0x10);
  DAT_1008_03c0 = (int)uVar8;
  uVar13 = uVar3;
  pcVar9 = (code *)GETPROCADDRESS(0x1070,0xb196,0x1000);
  DAT_1008_0796 = (int)((ulong)pcVar9 >> 0x10);
  DAT_1008_0794 = (code *)pcVar9;
  uVar7 = 0x1070;
  lVar10 = GETPROCADDRESS(0x1070,0xb1a8,0x1000);
  DAT_1008_076a = (undefined2)((ulong)lVar10 >> 0x10);
  DAT_1008_0768 = (undefined2)lVar10;
  uVar8 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4);
  uVar1 = CONCAT22(DAT_1008_077a,DAT_1008_0778);
  lVar11 = CONCAT22(DAT_1008_06f0,DAT_1008_06ee);
  if ((DAT_1008_07a4 == 0 && DAT_1008_07a2 == (code *)0x0) ||
     (((uVar8 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4), uVar1 = CONCAT22(DAT_1008_077a,DAT_1008_0778)
       , lVar11 = CONCAT22(DAT_1008_06f0,DAT_1008_06ee), DAT_1008_03c2 == 0 && DAT_1008_03c0 == 0 ||
       (uVar8 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4), uVar1 = CONCAT22(DAT_1008_077a,DAT_1008_0778)
       , lVar11 = CONCAT22(DAT_1008_06f0,DAT_1008_06ee),
       DAT_1008_0796 == 0 && DAT_1008_0794 == (code *)0x0)) ||
      (uVar8 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4), uVar1 = CONCAT22(DAT_1008_077a,DAT_1008_0778),
      lVar11 = CONCAT22(DAT_1008_06f0,DAT_1008_06ee), lVar10 == 0)))) goto LAB_1000_94e0;
  uVar8 = (*DAT_1008_07a2)(0x1070,0,0,0,0,0xb1b4,0x1000,uVar3,uVar13,uVar14,uVar15);
  DAT_1008_06b0 = (int)((ulong)uVar8 >> 0x10);
  DAT_1008_06ae = (int)uVar8;
  lVar11 = (*DAT_1008_07a2)(0x1070,0,0,0,0,0xb1c2,0x1000);
  uVar8 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4);
  lVar10 = CONCAT22(DAT_1008_076a,DAT_1008_0768);
  uVar1 = CONCAT22(DAT_1008_077a,DAT_1008_0778);
  if ((DAT_1008_06b0 == 0 && DAT_1008_06ae == 0) ||
     (uVar8 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4), lVar10 = CONCAT22(DAT_1008_076a,DAT_1008_0768),
     uVar1 = CONCAT22(DAT_1008_077a,DAT_1008_0778), lVar11 == 0)) goto LAB_1000_94e0;
  iVar6 = 0;
  do {
    local_6 = CONCAT22(DAT_1008_06b0,DAT_1008_06ae);
    DAT_1008_06f0 = (undefined2)((ulong)lVar11 >> 0x10);
    DAT_1008_06ee = (undefined2)lVar11;
    if (10 < iVar6) {
      local_6 = lVar11;
    }
    iVar5 = iVar6 * 4;
    uVar8 = (*DAT_1008_0794)(0x1070,*(undefined2 *)(iVar5 + 0x10),*(undefined2 *)(iVar5 + 0x12),
                             local_6);
    iVar4 = (int)((ulong)uVar8 >> 0x10);
    *(undefined2 *)(iVar5 + 0x6f8) = (int)uVar8;
    *(int *)(iVar5 + 0x6fa) = iVar4;
    lVar11 = CONCAT22(DAT_1008_06f0,DAT_1008_06ee);
    uVar8 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4);
    lVar10 = CONCAT22(DAT_1008_076a,DAT_1008_0768);
    uVar1 = CONCAT22(DAT_1008_077a,DAT_1008_0778);
    if (iVar4 == 0 && *(int *)(iVar5 + 0x6f8) == 0) goto LAB_1000_94e0;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x18);
  if (DAT_1008_03d0 == 2) {
LAB_1000_94a3:
    DAT_1008_03f4 = 1;
  }
  else {
    DAT_1008_03d0 = 1;
    local_96 = 0x94;
    local_94 = 0;
    uVar7 = 0x1000;
    FUN_1000_aa18(DAT_1008_0714,DAT_1008_0716,1,0,1,0,&local_96);
    if ((local_90 != 0) || (3 < local_92)) goto LAB_1000_94a3;
  }
  lVar12 = (*DAT_1008_07a2)(uVar7,0,0,0,0,0xb1d0,0x1000);
  DAT_1008_077a = (undefined2)((ulong)lVar12 >> 0x10);
  DAT_1008_0778 = (undefined2)lVar12;
  uVar8 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4);
  lVar10 = CONCAT22(DAT_1008_076a,DAT_1008_0768);
  uVar1 = 0;
  lVar11 = CONCAT22(DAT_1008_06f0,DAT_1008_06ee);
  if (lVar12 != 0) {
    uVar8 = (*DAT_1008_0794)(uVar7,0xb1dc,0x1000,lVar12);
    lVar10 = CONCAT22(DAT_1008_076a,DAT_1008_0768);
    uVar1 = CONCAT22(DAT_1008_077a,DAT_1008_0778);
    lVar11 = CONCAT22(DAT_1008_06f0,DAT_1008_06ee);
  }
LAB_1000_94e0:
  DAT_1008_06f0 = (undefined2)((ulong)lVar11 >> 0x10);
  DAT_1008_06ee = (undefined2)lVar11;
  DAT_1008_077a = (undefined2)((ulong)uVar1 >> 0x10);
  DAT_1008_0778 = (undefined2)uVar1;
  DAT_1008_076a = (undefined2)((ulong)lVar10 >> 0x10);
  DAT_1008_0768 = (undefined2)lVar10;
  DAT_1008_03c6 = (undefined2)((ulong)uVar8 >> 0x10);
  DAT_1008_03c4 = (undefined2)uVar8;
  return;
}


