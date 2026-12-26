
/* ==== FUN_004df110 @ 004df110 ==== 
 * signature: undefined4 __stdcall FUN_004df110(int param_1, uint param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 004df110-004df288
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004df110(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  
  uVar6 = 0;
  if (-1 < param_1) {
    uVar5 = param_2;
    if (0 < (int)param_2) {
      do {
        cVar1 = '\x01';
        if (DAT_00510870 <= DAT_00510874 + 8) {
          uVar3 = FUN_0046c620(8);
          cVar1 = (char)uVar3;
        }
        if (cVar1 != '\0') {
          puVar4 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
          *puVar4 = DAT_00510878;
          puVar4[1] = _DAT_0051087c;
          DAT_00510874 = DAT_00510874 + 8;
        }
        DAT_00510878 = *param_3;
        _DAT_0051087c = param_3[1];
        param_3 = param_3 + 2;
        FUN_00410bf0(&DAT_00510878);
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    cVar1 = '\x01';
    if (DAT_00510870 <= DAT_00510874 + 8) {
      uVar3 = FUN_0046c620(8);
      cVar1 = (char)uVar3;
    }
    if (cVar1 != '\0') {
      puVar4 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
      *puVar4 = DAT_00510878;
      puVar4[1] = _DAT_0051087c;
      DAT_00510874 = DAT_00510874 + 8;
      DAT_00510878 = 4;
    }
    _DAT_0051087c = param_2;
    if (param_4 != (undefined4 *)0x0) {
      _DAT_0051087c = param_2 | 0x80000000;
    }
    bVar2 = FUN_004dd1a0((ushort)param_1);
    if (bVar2) {
      if ((DAT_005108f8 == 2) && (FUN_0040fb70(2,0,0), DAT_005108f8 == 8)) {
        uVar6 = 0x80040001;
      }
      uVar5 = _DAT_0051087c;
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = DAT_00510878;
        param_4[1] = uVar5;
        FUN_0040e3a0();
      }
    }
    else {
      if (-1 < (int)param_2) {
        iVar7 = param_2 + 1;
        do {
          FUN_00435360();
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      uVar6 = 0x80040bc9;
    }
    FUN_004df0f0();
    return uVar6;
  }
  FUN_004ddfe0(0xb);
  return 0x800407da;
}


