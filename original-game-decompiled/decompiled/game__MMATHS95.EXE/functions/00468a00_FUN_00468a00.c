
/* ==== FUN_00468a00 @ 00468a00 ==== 
 * signature: undefined4 __stdcall FUN_00468a00(char param_1)
 * body: 00468a00-00468b99
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00468a00(char param_1)

{
  undefined2 *puVar1;
  short sVar2;
  undefined4 uVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar4;
  int iVar5;
  short sVar6;
  bool bVar7;
  
  DAT_005125d0 = 1;
  FUN_0045ae00();
  FUN_00469150();
  FUN_004687d0();
  FUN_00457f80(0);
  FUN_00465140(0);
  DAT_00512d10 = FUN_00466f10(10,0);
  FUN_004680f0();
  sVar6 = 1;
  DAT_00512d27 = FUN_00469130();
  DAT_005125a0 = (int *)FUN_00410fa0(0x80,1);
  do {
    iVar5 = (int)sVar6;
    sVar6 = sVar6 + 1;
    puVar1 = (undefined2 *)(*DAT_005125a0 + -4 + iVar5 * 4);
    *puVar1 = 0xff;
    *(undefined1 *)(puVar1 + 1) = 0;
  } while (sVar6 < 0x21);
  uVar3 = FUN_0044fa70();
  DAT_00512b80 = (undefined2)uVar3;
  DAT_0051260c = FUN_00410fa0((int)DAT_00512514 << 3,1);
  FUN_004689c0();
  FUN_00464930();
  FUN_00426440(0xffff,0);
  FUN_00468ed0();
  FUN_00468710();
  FUN_0042cd10();
  FUN_00465230();
  sVar6 = FUN_00467e10();
  uVar4 = extraout_var;
  if (sVar6 == 0) {
    *(undefined4 *)(DAT_005125f0 + 0x76) = DAT_00512ac6;
    sVar2 = DAT_005125be;
    bVar7 = DAT_005125be == 0;
    FUN_00468760();
    DAT_00512b90 = 0;
    DAT_00512b94 = 0;
    _DAT_00512b98 = 0;
    DAT_00512b9c = 0;
    DAT_00512ba0 = 0;
    if (DAT_00512ab0 != '\0') {
      FUN_00467f70(0x512b90);
    }
    if (bVar7) {
      FUN_00469360();
    }
    else {
      DAT_0051a76c = '\0';
    }
    if ((DAT_0051a76c != '\0') && (param_1 != '\0')) {
      DAT_00512d24 = 0;
    }
    FUN_00464860();
    FUN_00465200();
    FUN_00464030(FUN_004133e0);
    uVar3 = FUN_0044fa70();
    FUN_004660e0();
    FUN_0044fb70((short)uVar3);
    if (DAT_0051a76c != '\0') {
      FUN_004694c0();
    }
    DAT_005125d0 = 0;
    DAT_005125be = sVar2;
    FUN_004640d0();
    FUN_0045d0b0(0xffff);
    uVar4 = extraout_var_00;
  }
  return CONCAT22(uVar4,sVar6);
}


