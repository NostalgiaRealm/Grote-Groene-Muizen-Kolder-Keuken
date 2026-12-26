
/* ==== FUN_00448850 @ 00448850 ==== 
 * signature: uint __stdcall FUN_00448850(short param_1)
 * body: 00448850-00448887
 */

uint FUN_00448850(short param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)param_1;
  if ((int)uVar1 < 0xdd) {
    uVar2 = uVar1;
    if ((uVar1 == 0xdc) || (uVar1 == 0x73)) {
switchD_0044887c_caseD_160:
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  else {
    uVar2 = uVar1 - 0x160;
    switch(uVar1) {
    case 0x160:
    case 0x1f2:
    case 0x1f5:
    case 0x1f7:
      goto switchD_0044887c_caseD_160;
    }
  }
  return uVar2 & 0xffffff00;
}


