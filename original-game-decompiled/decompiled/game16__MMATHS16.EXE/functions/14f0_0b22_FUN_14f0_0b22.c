
/* ==== FUN_14f0_0b22 @ 14f0:0b22 ==== 
 * signature: undefined __stdcall16far FUN_14f0_0b22(void)
 * body: 14f0:0b22-14f0:0b4a;14f0:0b4c-14f0:0b5f
 */

void __stdcall16far FUN_14f0_0b22(undefined2 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int in_DX;
  
  uVar1 = FUN_12e0_4738();
  param_1[2] = uVar1;
  param_1[3] = in_DX;
  if (in_DX == 0 && param_1[2] == 0) {
    *param_1 = 2;
  }
  else {
    *param_1 = 6;
  }
  param_1[1] = 0;
  return;
}


