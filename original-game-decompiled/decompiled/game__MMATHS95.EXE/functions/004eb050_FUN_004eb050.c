
/* ==== FUN_004eb050 @ 004eb050 ==== 
 * signature: undefined4 __stdcall FUN_004eb050(undefined4 * param_1)
 * body: 004eb050-004eb099
 */

undefined4 FUN_004eb050(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 != 0) {
    switch(*(undefined1 *)(iVar1 + 0x1b)) {
    case 0:
      return 0x236;
    case 1:
      return 0x21d;
    case 2:
      return 0x237;
    case 3:
      return 0x238;
    default:
      return 0;
    }
  }
  return 0;
}


