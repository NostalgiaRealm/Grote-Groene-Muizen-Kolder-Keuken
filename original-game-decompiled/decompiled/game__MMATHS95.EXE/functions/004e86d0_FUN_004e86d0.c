
/* ==== FUN_004e86d0 @ 004e86d0 ==== 
 * signature: undefined1 __stdcall FUN_004e86d0(undefined4 param_1, int param_2, ushort param_3, uint param_4, undefined4 * param_5, undefined4 * param_6, int * param_7)
 * body: 004e86d0-004e8853
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_004e86d0(undefined4 param_1,int param_2,ushort param_3,uint param_4,undefined4 *param_5,
            undefined4 *param_6,int *param_7)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  
  *param_7 = 0;
  if (param_2 == 0) {
    return 0;
  }
  uVar6 = param_4;
  if (0 < (int)param_4) {
    do {
      cVar1 = '\x01';
      if (DAT_00510870 <= DAT_00510874 + 8) {
        uVar2 = FUN_0046c620(8);
        cVar1 = (char)uVar2;
      }
      if (cVar1 != '\0') {
        puVar3 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
        *puVar3 = DAT_00510878;
        puVar3[1] = _DAT_0051087c;
        DAT_00510874 = DAT_00510874 + 8;
      }
      DAT_00510878 = *param_5;
      _DAT_0051087c = param_5[1];
      param_5 = param_5 + 2;
      FUN_00410bf0(&DAT_00510878);
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  cVar1 = '\x01';
  if (DAT_00510870 <= DAT_00510874 + 8) {
    uVar2 = FUN_0046c620(8);
    cVar1 = (char)uVar2;
  }
  if (cVar1 != '\0') {
    puVar3 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
    *puVar3 = DAT_00510878;
    puVar3[1] = _DAT_0051087c;
    DAT_00510874 = DAT_00510874 + 8;
    DAT_00510878 = 4;
  }
  _DAT_0051087c = param_4;
  if (param_6 != (undefined4 *)0x0) {
    _DAT_0051087c = param_4 | 0x80000000;
  }
  uVar2 = FUN_004159f0((short)param_2 + -1,param_3);
  if ((char)uVar2 == '\0') {
    if (-1 < (int)param_4) {
      iVar5 = param_4 + 1;
      do {
        FUN_00435360();
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    return 0;
  }
  uVar4 = 1;
  if (DAT_005108f8 == 2) {
    uVar2 = FUN_0040fb70(2,0,0);
    uVar4 = (undefined1)uVar2;
    if (DAT_005108f8 == 8) {
      *param_7 = (int)DAT_005108fc;
    }
  }
  uVar6 = _DAT_0051087c;
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = DAT_00510878;
    param_6[1] = uVar6;
    FUN_0040e3a0();
  }
  return uVar4;
}


