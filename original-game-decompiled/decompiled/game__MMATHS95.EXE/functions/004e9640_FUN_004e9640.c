
/* ==== FUN_004e9640 @ 004e9640 ==== 
 * signature: undefined4 __stdcall FUN_004e9640(undefined4 * param_1)
 * body: 004e9640-004e969d
 */

undefined4 FUN_004e9640(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)FUN_004011d0(*param_1);
  if (piVar1 != (int *)0x0) {
    if ((int *)*piVar1 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)(*(int *)*piVar1 + 0xc) & 0xc;
    }
    switch(uVar2) {
    case 0:
      return 3;
    case 4:
      return 0;
    case 8:
      return 1;
    case 0xc:
      return 2;
    default:
      return 3;
    }
  }
  return 0;
}


