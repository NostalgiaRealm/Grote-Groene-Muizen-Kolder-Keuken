
/* ==== FUN_1348_03de @ 1348:03de ==== 
 * signature: undefined __stdcall16far FUN_1348_03de(void)
 * body: 1348:03de-1348:045a
 */

undefined4 __stdcall16far FUN_1348_03de(uint param_1)

{
  bool bVar1;
  int iVar2;
  int local_4;
  
  bVar1 = true;
  iVar2 = 0;
  local_4 = 0;
  if ((((int)DAT_1610_2934 == 0) && (DAT_1610_2934._2_2_ == 0)) && (param_1 < 9)) {
    bVar1 = false;
  }
  else {
    if (param_1 == 1) {
      iVar2 = 0xd07;
    }
    else if (param_1 == 2) {
      iVar2 = 0x1c14;
    }
    else if (param_1 == 4) {
      iVar2 = 0x325f;
    }
    else {
      if (param_1 != 8) goto LAB_1348_043b;
      iVar2 = 0x46dc;
    }
    local_4 = 0x15e0;
  }
LAB_1348_043b:
  if ((local_4 == 0 && iVar2 == 0) && (bVar1)) {
    FUN_1370_0a4e(0x2728,0x1608);
  }
  return CONCAT22(local_4,iVar2);
}


