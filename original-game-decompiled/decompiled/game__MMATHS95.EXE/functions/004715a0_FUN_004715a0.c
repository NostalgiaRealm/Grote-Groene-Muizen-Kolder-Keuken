
/* ==== FUN_004715a0 @ 004715a0 ==== 
 * signature: undefined4 __stdcall FUN_004715a0(int param_1)
 * body: 004715a0-004715d0
 */

undefined4 FUN_004715a0(int param_1)

{
  ushort uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = 0;
  do {
    if ((&DAT_005142b0)[uVar1] == param_1) {
      return 1;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x28);
  return 0;
}


