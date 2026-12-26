
/* ==== FUN_0042f5c0 @ 0042f5c0 ==== 
 * signature: undefined __stdcall FUN_0042f5c0(uint * param_1)
 * body: 0042f5c0-0042f5e1
 */

void FUN_0042f5c0(uint *param_1)

{
  uint uVar1;
  
  if (*(uint *)*param_1 < 0x14) {
    FUN_004f3f30(param_1,0x14);
  }
  uVar1 = *param_1;
  *(undefined4 *)(uVar1 + 4) = 0;
  *(undefined4 *)(uVar1 + 8) = 0;
  return;
}


