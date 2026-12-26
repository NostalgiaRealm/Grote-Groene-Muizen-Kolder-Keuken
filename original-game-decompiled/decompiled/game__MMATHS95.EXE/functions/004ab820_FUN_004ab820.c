
/* ==== FUN_004ab820 @ 004ab820 ==== 
 * signature: undefined4 __stdcall FUN_004ab820(int param_1)
 * body: 004ab820-004ab83b
 */

undefined4 FUN_004ab820(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_00512bec != '\0') {
    uVar1 = FUN_00476cc0(param_1);
    return uVar1;
  }
  return *(undefined4 *)(param_1 + 2);
}


