
/* ==== FUN_12c0_0222 @ 12c0:0222 ==== 
 * signature: undefined __cdecl16far FUN_12c0_0222(void)
 * body: 12c0:0222-12c0:034a;12c0:034c-12c0:0452;12c0:0454-12c0:048a
 */

void __cdecl16far FUN_12c0_0222(void)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  char *pcVar9;
  undefined2 uVar10;
  undefined1 local_12 [2];
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_4;
  
  uVar10 = 0x1610;
  uVar5 = *(undefined2 *)&DAT_1610_2d14;
  uVar2 = GETDC();
  local_4 = uVar2;
  uVar3 = GETDEVICECAPS((uint *)&UINT_1610_1740,8);
  uVar7 = local_4;
  uVar4 = GETDEVICECAPS((uint *)&UINT_1610_1740,10);
  *(undefined4 *)*(undefined4 *)&DAT_1610_28fc = 0;
  *(undefined4 *)&DAT_1610_2794 = 0;
  uVar8 = FUN_1060_03fe(uVar4,uVar3,0,0);
  uVar3 = (undefined2)((ulong)uVar8 >> 0x10);
  puVar1 = (undefined2 *)*(undefined4 *)&DAT_1610_2918;
  *puVar1 = (int)uVar8;
  ((undefined2 *)puVar1)[1] = uVar3;
  uVar5 = FUN_1060_0590(uVar7,uVar2,uVar5,uVar10);
  *(undefined2 *)(undefined4 *)&DAT_1610_08e4 = uVar5;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_08e4 + 2) = uVar3;
  uVar5 = FUN_1060_0590();
  *(undefined2 *)(undefined4 *)&DAT_1610_08e8 = uVar5;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_08e8 + 2) = uVar3;
  uVar8 = GETSYSCOLOR(0x1060,0);
  uVar5 = FUN_1270_0db4(uVar8);
  *(undefined2 *)&DAT_1610_08ee = uVar5;
  uVar8 = GETSYSCOLOR(0x1270,0xf);
  uVar5 = FUN_1270_0db4(uVar8);
  *(undefined2 *)&DAT_1610_08f0 = uVar5;
  uVar8 = GETSYSCOLOR(0x1270,0x10);
  uVar5 = FUN_1270_0db4(uVar8);
  *(undefined2 *)&DAT_1610_08f2 = uVar5;
  uVar5 = LOADBITMAP(0x1270,0x7ff9);
  *(undefined2 *)&DAT_1610_0900 = uVar5;
  iVar6 = GETDEVICECAPS((uint *)&UINT_1610_1740,0xc);
  if (iVar6 == 1) {
    iVar6 = GETDEVICECAPS((uint *)&UINT_1610_1740,0xe);
    if (iVar6 == 1) {
      uVar5 = LOADBITMAP((uint *)&UINT_1610_1740,0x2fd0,0x1608);
      *(undefined2 *)&DAT_1610_08f4 = uVar5;
      uVar5 = LOADBITMAP((uint *)&UINT_1610_1740,0x2fe2,0x1608);
      *(undefined2 *)&DAT_1610_08f6 = uVar5;
      uVar5 = LOADBITMAP((uint *)&UINT_1610_1740,0x2ff4,0x1608);
      *(undefined2 *)&DAT_1610_08f8 = uVar5;
      uVar5 = LOADBITMAP();
      *(undefined2 *)&DAT_1610_08fa = uVar5;
      uVar5 = LOADBITMAP((uint *)&UINT_1610_1740,0x3016,0x1608);
      *(undefined2 *)&DAT_1610_08fc = uVar5;
      uVar5 = *(undefined2 *)&DAT_1610_2d1e;
      pcVar9 = s_RestoreButtonDnMono_1608_302a;
      goto LAB_12c0_03b0;
    }
  }
  uVar5 = LOADBITMAP((uint *)&UINT_1610_1740,0x303e,0x1608);
  *(undefined2 *)&DAT_1610_08f4 = uVar5;
  uVar5 = LOADBITMAP((uint *)&UINT_1610_1740,0x304c,0x1608);
  *(undefined2 *)&DAT_1610_08f6 = uVar5;
  uVar5 = LOADBITMAP((uint *)&UINT_1610_1740,0x305a,0x1608);
  *(undefined2 *)&DAT_1610_08f8 = uVar5;
  uVar5 = LOADBITMAP();
  *(undefined2 *)&DAT_1610_08fa = uVar5;
  uVar5 = LOADBITMAP((uint *)&UINT_1610_1740,0x3074,0x1608);
  *(undefined2 *)&DAT_1610_08fc = uVar5;
  uVar5 = *(undefined2 *)&DAT_1610_2d1e;
  pcVar9 = s_RestoreButtonDn_1608_3084;
LAB_12c0_03b0:
  uVar7 = LOADBITMAP((uint *)&UINT_1610_1740,pcVar9);
  *(undefined2 *)&DAT_1610_08fe = uVar7;
  uVar2 = 0;
  uVar7 = LOADBITMAP((uint *)&UINT_1610_1740,0x7ff8);
  *(undefined2 *)&DAT_1610_0902 = uVar7;
  uVar8 = CONCAT22(uVar2,uVar7);
  iVar6 = GETOBJECT((uint *)&UINT_1610_1740,local_12,unaff_SS,0xe);
  if (0 < iVar6) {
    *(undefined2 *)&DAT_1610_0904 = local_10;
    *(undefined2 *)&DAT_1610_0906 = local_e;
  }
  if (*(int *)&DAT_1610_0908 < 1) {
    *(int *)&DAT_1610_0908 = *(int *)0x5e + 2;
  }
  if ((*(byte *)&DAT_1610_2d30 < 4) &&
     ((*(char *)&DAT_1610_2d30 != '\x03' || (*(byte *)&DAT_1610_2d31 < 0x95)))) {
    uVar5 = 1;
    *(undefined2 *)&DAT_1610_090a = 1;
  }
  else {
    uVar5 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,7,uVar8,uVar5);
    *(undefined2 *)&DAT_1610_090a = uVar5;
    uVar5 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,8);
  }
  *(undefined2 *)&DAT_1610_090c = uVar5;
  if (*(int *)&DAT_1610_090e < 1) {
    uVar5 = *(undefined2 *)&DAT_1610_0908;
    *(undefined2 *)&DAT_1610_090e = uVar5;
    *(undefined2 *)&DAT_1610_0910 = uVar5;
  }
  if ((*(byte *)&DAT_1610_2d30 < 4) &&
     ((*(char *)&DAT_1610_2d30 != '\x03' || (*(byte *)&DAT_1610_2d31 < 0x95)))) {
    *(undefined2 *)&DAT_1610_0912 = 0;
    *(undefined2 *)&DAT_1610_0914 = 0;
  }
  else {
    *(int *)&DAT_1610_0912 = *(int *)&DAT_1610_090a + -1;
    iVar6 = *(int *)&DAT_1610_090c + -1;
    *(int *)&DAT_1610_0914 = iVar6;
    iVar6 = (iVar6 * 2 - *(int *)&DAT_1610_0908) + *(int *)&DAT_1610_0910;
    if (0 < iVar6) {
      *(int *)&DAT_1610_0910 = *(int *)&DAT_1610_0910 - iVar6;
      *(int *)&DAT_1610_090e = *(int *)&DAT_1610_090e - iVar6;
    }
  }
  RELEASEDC((uint *)&UINT_1610_1740,local_4);
  return;
}


