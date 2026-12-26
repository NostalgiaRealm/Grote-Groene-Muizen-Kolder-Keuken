
/* ==== FUN_00411a60 @ 00411a60 ==== 
 * signature: undefined4 __stdcall FUN_00411a60(undefined1 param_1)
 * body: 00411a60-00411ac1
 */

undefined4 FUN_00411a60(undefined1 param_1)

{
  int *piVar1;
  
  if ((DAT_005193c8 != 0) && (DAT_005193f4 == 4)) {
    switch(param_1) {
    case 0:
      return 1;
    case 1:
      piVar1 = (int *)(DAT_00512fec + 0x3a);
      break;
    case 2:
      piVar1 = (int *)(DAT_00512fec + 0x20);
      break;
    default:
      goto switchD_00411a7f_caseD_3;
    case 4:
      piVar1 = (int *)(DAT_00512fec + 0x28);
    }
    if ((*piVar1 != 0) && (*piVar1 != -1)) {
      return 1;
    }
  }
switchD_00411a7f_caseD_3:
  return 0;
}


