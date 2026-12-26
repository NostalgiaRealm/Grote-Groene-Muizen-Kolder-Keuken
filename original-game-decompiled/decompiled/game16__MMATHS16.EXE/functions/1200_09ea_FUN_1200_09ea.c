
/* ==== FUN_1200_09ea @ 1200:09ea ==== 
 * signature: undefined __stdcall16far FUN_1200_09ea(void)
 * body: 1200:09ea-1200:0a7c;1200:0a7e-1200:0a82;1200:0a84-1200:0aa5
 */

void __stdcall16far FUN_1200_09ea(int param_1,int param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    param_2 = 1;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  param_3[6] = param_2;
  param_3[10] = param_1;
  uVar1 = FUN_1200_09ce(param_2);
  param_3[7] = uVar1;
  uVar1 = FUN_1200_09ce(param_1);
  param_3[0xb] = uVar1;
  param_3[4] = *(undefined2 *)(param_3[7] * 2 + 0x3adc);
  param_3[8] = *(undefined2 *)(param_3[0xb] * 2 + 0x3adc);
  param_3[9] = 0;
  param_3[5] = 0;
  *param_3 = 1;
  param_3[1] = 0;
  uVar2 = param_3[7] + param_3[0xb];
  if (uVar2 < 2) {
    uVar2 = 2;
  }
  *(undefined4 *)(param_3 + 2) = *(undefined4 *)(uVar2 * 4 + 0x3a58);
  return;
}


