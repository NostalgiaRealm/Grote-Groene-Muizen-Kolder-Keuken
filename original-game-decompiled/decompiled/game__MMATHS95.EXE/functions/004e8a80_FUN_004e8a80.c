
/* ==== FUN_004e8a80 @ 004e8a80 ==== 
 * signature: undefined1 __stdcall FUN_004e8a80(undefined4 param_1, undefined4 * param_2, undefined4 param_3, uint param_4, int * param_5, int * param_6, undefined4 * param_7)
 * body: 004e8a80-004e8c04
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_004e8a80(undefined4 param_1,undefined4 *param_2,undefined4 param_3,uint param_4,int *param_5,
            int *param_6,undefined4 *param_7)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  
  *param_7 = 0;
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  piVar3 = param_5;
  uVar7 = param_4;
  if (0 < (int)param_4) {
    do {
      cVar1 = '\x01';
      if (DAT_00510870 <= DAT_00510874 + 8) {
        uVar2 = FUN_0046c620(8);
        cVar1 = (char)uVar2;
      }
      if (cVar1 != '\0') {
        piVar4 = (int *)(*DAT_0051086c + DAT_00510874);
        *piVar4 = DAT_00510878;
        piVar4[1] = _DAT_0051087c;
        DAT_00510874 = DAT_00510874 + 8;
      }
      DAT_00510878 = *piVar3;
      _DAT_0051087c = piVar3[1];
      FUN_00410bf0(&DAT_00510878);
      uVar7 = uVar7 - 1;
      piVar3 = piVar3 + 2;
    } while (uVar7 != 0);
  }
  cVar1 = '\x01';
  if (DAT_00510870 <= DAT_00510874 + 8) {
    uVar2 = FUN_0046c620(8);
    cVar1 = (char)uVar2;
  }
  if (cVar1 != '\0') {
    piVar3 = (int *)(*DAT_0051086c + DAT_00510874);
    *piVar3 = DAT_00510878;
    piVar3[1] = _DAT_0051087c;
    DAT_00510874 = DAT_00510874 + 8;
    DAT_00510878 = 4;
  }
  _DAT_0051087c = param_4;
  if (param_6 != (int *)0x0) {
    _DAT_0051087c = param_4 | 0x80000000;
  }
  cVar1 = (**(code **)(*(int *)*param_2 + 4))(param_2,param_3);
  if (cVar1 == '\0') {
    if (-1 < (int)param_4) {
      iVar6 = param_4 + 1;
      do {
        FUN_00435360();
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    return 0;
  }
  uVar5 = 1;
  if (DAT_005108f8 == 2) {
    uVar2 = FUN_0040fb70(2,0,0);
    uVar5 = (undefined1)uVar2;
    if (DAT_005108f8 == 8) {
      *param_5 = (int)DAT_005108fc;
    }
  }
  uVar7 = _DAT_0051087c;
  if (param_6 != (int *)0x0) {
    *param_6 = DAT_00510878;
    param_6[1] = uVar7;
    FUN_0040e3a0();
  }
  return uVar5;
}


