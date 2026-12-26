
/* ==== FUN_0046b4c0 @ 0046b4c0 ==== 
 * signature: undefined __stdcall FUN_0046b4c0(int param_1)
 * body: 0046b4c0-0046b4e2
 */

void FUN_0046b4c0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00410fa0(param_1 + 0xd,1);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar1;
    *puVar1 = 0;
    puVar1[1] = param_1;
  }
  return;
}


