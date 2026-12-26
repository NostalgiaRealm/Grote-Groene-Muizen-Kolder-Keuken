
/* ==== FUN_0046eb50 @ 0046eb50 ==== 
 * signature: undefined4 * __stdcall FUN_0046eb50(int param_1, uint * param_2)
 * body: 0046eb50-0046ee04
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0046eb50(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  short sVar6;
  uint uVar7;
  char cVar8;
  undefined4 *puVar9;
  
  iVar2 = DAT_005125d4;
  puVar9 = (undefined4 *)0x0;
  if (param_1 == 0x49) {
    if (DAT_005125dc == '\0') {
      FUN_0046f4f0();
      return (undefined4 *)0x0;
    }
    bVar3 = FUN_00406a20(param_2);
    puVar9 = (undefined4 *)(uint)bVar3;
    if (*(char *)(DAT_005125f0 + 0x397) != '\0') {
      FUN_0046f780();
      DAT_0051bba0 = 1;
      return (undefined4 *)0x1;
    }
  }
  else if (param_1 == 0x16) {
    if (param_2 == (uint *)0x0) {
      if (DAT_005125dd == '\0') {
        bVar4 = FUN_0046f4f0();
        return (undefined4 *)(uint)bVar4;
      }
    }
    else if (((param_2 == (uint *)0x4) || (param_2 == (uint *)0x2)) || (param_2 == (uint *)0x1)) {
      FUN_004f12c0((int)param_2);
      uVar7 = FUN_004052e0(DAT_005125d4);
      return (undefined4 *)(uVar7 & 0xff);
    }
  }
  else if (param_1 == 0x1d) {
    FUN_00402df0();
    if (((uint)param_2 & 0x10000) != 0) {
      FUN_00441000(DAT_005125d4);
      return (undefined4 *)0x0;
    }
  }
  else {
    if (param_1 == 0x15) {
      FUN_004f0e10(param_2);
      return (undefined4 *)0x0;
    }
    sVar6 = (short)param_2;
    if (param_1 == 0x17) {
      if (0 < (int)param_2) {
        *(short *)(DAT_005125d4 + 0x16f6) = sVar6;
        return (undefined4 *)0x0;
      }
      *(undefined1 *)(DAT_005125d4 + 0x65d) = param_2._0_1_;
      return (undefined4 *)0x0;
    }
    if (param_1 == 0x18) {
      FUN_004f1450(DAT_005125d4,(int)param_2);
      return (undefined4 *)0x0;
    }
    if (param_1 == 0x12) {
      cVar5 = '\0';
      cVar8 = '\0';
      bVar4 = ((uint)param_2 & 0x20000) == 0;
      if ((((uint)param_2 & 0x10000) != 0) && (cVar5 = '\x01', bVar4)) {
        bVar4 = false;
        cVar8 = '\x01';
      }
      FUN_00412230(sVar6,cVar8,cVar5);
      if ((bVar4) && (((uint)param_2 & 0x40000) == 0)) {
        iVar1 = iVar2 + 0x648;
        FUN_004ae840(iVar1,4);
        FUN_004ae840(iVar1,3);
        FUN_00402df0();
      }
      *(undefined1 *)(iVar2 + 0x1703) = 0;
      return (undefined4 *)0x0;
    }
    if (param_1 != 0x2d) {
      if (param_1 == 0x2f) {
        if (DAT_005125dc != '\0') {
          FUN_004cd060(param_2,'\0',0xffffffff);
          return (undefined4 *)0x0;
        }
      }
      else {
        if (param_1 == 0x30) {
          _DAT_005102a4 = param_2;
          return (undefined4 *)0x0;
        }
        if (param_1 == 0x3c) {
          FUN_004f13b0((uint)param_2);
          return (undefined4 *)0x0;
        }
        if (param_1 == 0x48) {
          uVar7 = FUN_004f14b0(param_2);
          return (undefined4 *)(int)(short)uVar7;
        }
        if (param_1 == 0x4b) {
          sVar6 = FUN_004cd0e0(param_2);
          return (undefined4 *)(int)sVar6;
        }
        if (param_1 == 0x4d) {
          puVar9 = FUN_004cd170(sVar6);
          return puVar9;
        }
        FUN_0045a580(param_1,(int)param_2);
      }
    }
  }
  return puVar9;
}


