
/* ==== FUN_004e97e0 @ 004e97e0 ==== 
 * signature: uint __stdcall FUN_004e97e0(undefined4 * param_1)
 * body: 004e97e0-004e9806
 */

uint FUN_004e97e0(undefined4 *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_004011d0(*param_1);
  if (uVar1 == 0) {
    return 0;
  }
  return -(uint)(*(char *)(uVar1 + 0xe) == '\n') & uVar1;
}


