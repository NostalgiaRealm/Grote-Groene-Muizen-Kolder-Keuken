
/* ==== FUN_004eadd0 @ 004eadd0 ==== 
 * signature: int __stdcall FUN_004eadd0(undefined4 * param_1)
 * body: 004eadd0-004eadec
 */

int FUN_004eadd0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 == 0) {
    return 0;
  }
  return *(char *)(iVar1 + 0x27) + -1;
}


