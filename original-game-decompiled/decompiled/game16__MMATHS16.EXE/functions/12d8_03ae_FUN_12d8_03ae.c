
/* ==== FUN_12d8_03ae @ 12d8:03ae ==== 
 * signature: undefined __stdcall16far FUN_12d8_03ae(void)
 * body: 12d8:03ae-12d8:03e0;12d8:03e2-12d8:047c
 */

undefined2 __stdcall16far FUN_12d8_03ae(long param_1,undefined2 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *unaff_CS;
  uint uVar6;
  undefined2 uVar7;
  undefined2 local_c;
  long local_8;
  
  local_c = 1;
  local_8 = 0;
  uVar5 = 32000;
  do {
    uVar7 = 0x42;
    uVar6 = uVar5;
    iVar2 = GLOBALALLOC(unaff_CS,uVar5);
    if (iVar2 != 0) {
      local_8 = GLOBALLOCK((uint *)&UINT_1610_1740,iVar2,uVar7);
      goto LAB_12d8_03f6;
    }
    uVar5 = uVar5 >> 1;
    unaff_CS = (uint *)&UINT_1610_1740;
  } while (uVar5 != 0);
LAB_12d8_0457:
  if (local_8 != 0) {
    GLOBALUNLOCK((uint *)&UINT_1610_1740,iVar2,uVar6);
  }
  if (iVar2 != 0) {
    GLOBALFREE((uint *)&UINT_1610_1740,iVar2);
  }
  return local_c;
LAB_12d8_03f6:
  uVar3 = uVar5;
  if (((0 < param_1) && (param_1._2_2_ < 1)) && ((param_1 < 0 || ((uint)param_1 < uVar5)))) {
    uVar3 = (uint)param_1;
  }
  uVar6 = param_3;
  uVar3 = _LREAD((uint *)&UINT_1610_1740,uVar3,local_8);
  if (uVar3 == 0) goto LAB_12d8_0452;
  uVar4 = _LWRITE((uint *)&UINT_1610_1740,uVar3,local_8);
  if (uVar4 != uVar3) goto LAB_12d8_0457;
  if (0 < param_1) {
    iVar1 = (uint)param_1 - uVar4;
    param_1._2_2_ = param_1._2_2_ - (uint)((uint)param_1 < uVar4);
    param_1 = CONCAT22(param_1._2_2_,iVar1);
    if ((param_1._2_2_ < 1) && ((param_1._2_2_ < 0 || (iVar1 == 0)))) goto LAB_12d8_0452;
  }
  goto LAB_12d8_03f6;
LAB_12d8_0452:
  local_c = 0;
  goto LAB_12d8_0457;
}


