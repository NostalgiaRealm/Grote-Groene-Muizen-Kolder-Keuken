
/* ==== FUN_004eaf70 @ 004eaf70 ==== 
 * signature: uint __stdcall FUN_004eaf70(undefined4 * param_1)
 * body: 004eaf70-004eaf90
 */

uint FUN_004eaf70(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 == 0) {
    return 0;
  }
  return (*(uint *)(iVar1 + 0x20) & 0x10) >> 4;
}


