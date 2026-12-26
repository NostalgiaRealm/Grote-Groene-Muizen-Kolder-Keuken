
/* ==== FUN_10b0_000c @ 10b0:000c ==== 
 * signature: undefined __stdcall16far FUN_10b0_000c(void)
 * body: 10b0:000c-10b0:0302
 */

void __stdcall16far FUN_10b0_000c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  undefined2 uVar3;
  uint *unaff_CS;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_6;
  
  bVar1 = true;
  local_6 = 0;
  DAT_1610_1454 = 0;
  DAT_1610_145a = 0;
  DAT_1610_1474 = 0;
  DAT_1610_1476 = 0;
  if ((DAT_1610_1450 != 0) && (DAT_1610_07f6 != DAT_1610_05b0)) {
    uVar3 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
    iVar2 = (int)DAT_1610_2944;
    if ((((0x10 < *(int *)(iVar2 + 0x48)) || (*(char *)(*(int *)(iVar2 + 0x48) + 0x5ebc) != '\0'))
        || ((DAT_1610_07e6 != 0 &&
            ((0x2f < param_1 || ((*(byte *)((int)DAT_1610_07f2 + 0x127) & 8) != 0)))))) ||
       (*(int *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x1c) + 10) == DAT_1610_080e)) {
      DAT_1610_28b8 = param_2;
      DAT_1610_28ba = param_3;
      DAT_1610_28bc = param_4;
      DAT_1610_28be = param_5;
      if ((*(byte *)(iVar2 + 0x46) & 2) != 0) {
        DAT_1610_28be = param_5 + (param_4 - param_2) / 2;
      }
      iVar2 = DAT_1610_28be - param_3;
      unaff_CS = (uint *)0x1148;
      local_6 = FUN_1148_0000(0);
      lVar4 = CONCAT22(DAT_1610_1476,DAT_1610_1474);
      if (local_6 == 0) goto LAB_10b0_0281;
      unaff_CS = (uint *)&UINT_1610_1740;
      DAT_1610_145a = CREATEBITMAP(0x1148,0,0,1,1,param_4 - param_2);
      lVar4 = CONCAT22(DAT_1610_1476,DAT_1610_1474);
      if (DAT_1610_145a == 0) goto LAB_10b0_0281;
      unaff_CS = (uint *)&UINT_1610_1740;
      iVar7 = local_6;
      DAT_1610_145c = SELECTOBJECT((uint *)&UINT_1610_1740,DAT_1610_145a);
      lVar4 = CONCAT22(DAT_1610_1476,DAT_1610_1474);
      if (DAT_1610_145c == 0) goto LAB_10b0_0281;
      unaff_CS = (uint *)0x1148;
      lVar4 = FUN_1148_001f(0,0,0,DAT_1610_28b8,DAT_1610_28ba,DAT_1610_28bc,DAT_1610_28be);
      DAT_1610_1476 = (undefined2)((ulong)lVar4 >> 0x10);
      DAT_1610_1474 = (undefined2)lVar4;
      if (lVar4 == 0) {
        lVar4 = 0;
        goto LAB_10b0_0281;
      }
      iVar6 = local_6;
      SETTEXTALIGN(0x1148,0x18);
      iVar5 = local_6;
      PATBLT((uint *)&UINT_1610_1740,0x62,0xff,param_4 - param_2,iVar2,0,0);
      FUN_1098_0f5d(iVar5,iVar6,iVar7);
      iVar2 = DAT_1610_07f6;
      uVar3 = SELECTOBJECT(0x1098,DAT_1610_2d36);
      DELETEOBJECT((uint *)&UINT_1610_1740,uVar3,iVar2);
      *(undefined2 *)((int)DAT_1610_07f2 + 0x44) = 0;
      FUN_1098_0eec();
      DAT_1610_1466 = DAT_1610_07f6;
      DAT_1610_07f6 = local_6;
      *(undefined2 *)((int)DAT_1610_07f2 + 0xee) = 1;
      uVar3 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
      iVar2 = (int)DAT_1610_07f2;
      *(undefined2 *)(iVar2 + 0xf2) = 0;
      *(undefined2 *)(iVar2 + 0xf4) = 0;
      uVar3 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
      iVar2 = (int)DAT_1610_07f2;
      *(undefined2 *)(iVar2 + 0xf6) = 0;
      *(undefined2 *)(iVar2 + 0xf8) = 0;
      uVar3 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
      iVar2 = (int)DAT_1610_07f2;
      *(undefined2 *)(iVar2 + 0xfa) = 0xffff;
      *(undefined2 *)(iVar2 + 0xfc) = 0xff;
      uVar3 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
      iVar2 = (int)DAT_1610_07f2;
      *(undefined2 *)(iVar2 + 0xfe) = 0xffff;
      *(undefined2 *)(iVar2 + 0x100) = 0xff;
      uVar3 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
      SETTEXTCOLOR(0x1098,*(undefined2 *)((int)DAT_1610_07f2 + 0xf2),
                   *(undefined2 *)((int)DAT_1610_07f2 + 0xf4));
      uVar3 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
      SETBKCOLOR((uint *)&UINT_1610_1740,*(undefined2 *)((int)DAT_1610_07f2 + 0xfa),
                 *(undefined2 *)((int)DAT_1610_07f2 + 0xfc));
      unaff_CS = (uint *)0x10a0;
      FUN_10a0_0000(param_2,param_3,DAT_1610_07f6);
      DAT_1610_1456 = 1;
      DAT_1610_1452 = 1;
      DAT_1610_1454 = 1;
    }
  }
  lVar4 = CONCAT22(DAT_1610_1476,DAT_1610_1474);
  bVar1 = false;
LAB_10b0_0281:
  DAT_1610_1476 = (undefined2)((ulong)lVar4 >> 0x10);
  DAT_1610_1474 = (undefined2)lVar4;
  if (bVar1) {
    if (DAT_1610_145c != 0) {
      SELECTOBJECT(unaff_CS,DAT_1610_145c);
      lVar4 = CONCAT22(DAT_1610_1476,DAT_1610_1474);
      DAT_1610_145c = 0;
      unaff_CS = (uint *)&UINT_1610_1740;
    }
    DAT_1610_1476 = (undefined2)((ulong)lVar4 >> 0x10);
    DAT_1610_1474 = (undefined2)lVar4;
    if (DAT_1610_145a != 0) {
      DELETEOBJECT(unaff_CS,DAT_1610_145a);
      lVar4 = CONCAT22(DAT_1610_1476,DAT_1610_1474);
      DAT_1610_145a = 0;
      unaff_CS = (uint *)&UINT_1610_1740;
    }
    DAT_1610_1476 = (undefined2)((ulong)lVar4 >> 0x10);
    DAT_1610_1474 = (undefined2)lVar4;
    if (local_6 != 0) {
      DELETEDC(unaff_CS,local_6);
      lVar4 = CONCAT22(DAT_1610_1476,DAT_1610_1474);
    }
    DAT_1610_1476 = (undefined2)((ulong)lVar4 >> 0x10);
    DAT_1610_1474 = (undefined2)lVar4;
    if (lVar4 == 0) {
      lVar4 = 0;
    }
    else {
      FUN_1140_0e89(lVar4);
      lVar4 = 0;
    }
  }
  DAT_1610_1476 = (undefined2)((ulong)lVar4 >> 0x10);
  DAT_1610_1474 = (undefined2)lVar4;
  return;
}


