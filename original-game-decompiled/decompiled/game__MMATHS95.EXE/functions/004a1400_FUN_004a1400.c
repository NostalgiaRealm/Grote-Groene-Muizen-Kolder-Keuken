
/* ==== FUN_004a1400 @ 004a1400 ==== 
 * signature: undefined __stdcall FUN_004a1400(int * param_1)
 * body: 004a1400-004a1427
 */

void FUN_004a1400(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0049f3e0(*(uint *)(*param_1 + 0x20),'\x0f',2);
  if (uVar1 == 0) {
    FUN_004b0ef0();
  }
  return;
}


