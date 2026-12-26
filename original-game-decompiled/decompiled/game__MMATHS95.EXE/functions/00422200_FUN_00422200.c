
/* ==== FUN_00422200 @ 00422200 ==== 
 * signature: undefined4 * __stdcall FUN_00422200(undefined4 * param_1, uint param_2)
 * body: 00422200-004222be
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00422200(undefined4 *param_1,uint param_2)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  
  bVar1 = true;
  bVar7 = false;
  bVar2 = FUN_004116b0();
  iVar5 = FUN_004010e0((int)param_1);
  iVar5 = param_2 - iVar5;
  if (iVar5 != 0) {
    do {
      if ((iVar5 < 0) || (bVar3 = FUN_00410030(iVar5), bVar3)) {
        FUN_0041ee20(param_1,param_2);
        uVar6 = FUN_00414730();
        bVar7 = (short)uVar6 == 0;
      }
      if (bVar7) {
        FUN_0040fe80(iVar5,1);
        goto LAB_004222ab;
      }
      if (!bVar1) break;
      bVar1 = false;
      FUN_004116e0(bVar2);
      FUN_00411670(0);
      cVar4 = FUN_004253d0(param_2);
    } while (cVar4 != '\0');
  }
  if ((iVar5 != 0) && (uVar6 = FUN_00414730(), (short)uVar6 == 0)) {
    _DAT_00510e40 = 0xff94;
  }
LAB_004222ab:
  FUN_004116e0(bVar2);
  return param_1;
}


