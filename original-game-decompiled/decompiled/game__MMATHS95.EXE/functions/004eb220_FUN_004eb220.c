
/* ==== FUN_004eb220 @ 004eb220 ==== 
 * signature: int __stdcall FUN_004eb220(undefined4 * param_1)
 * body: 004eb220-004eb23b
 */

int FUN_004eb220(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 == 0) {
    return 0;
  }
  return (int)*(char *)(iVar1 + 0x30);
}


