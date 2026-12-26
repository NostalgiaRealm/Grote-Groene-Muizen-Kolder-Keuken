
/* ==== FUN_004eac60 @ 004eac60 ==== 
 * signature: undefined4 __stdcall FUN_004eac60(undefined4 * param_1)
 * body: 004eac60-004eacaa
 */

undefined4 FUN_004eac60(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 != 0) {
    switch(*(undefined2 *)(iVar1 + 0x18)) {
    case 1:
      return 0x187;
    case 2:
      return 0x233;
    case 3:
      return 0x232;
    case 4:
      return 0x1f;
    default:
      return 0;
    }
  }
  return 0;
}


