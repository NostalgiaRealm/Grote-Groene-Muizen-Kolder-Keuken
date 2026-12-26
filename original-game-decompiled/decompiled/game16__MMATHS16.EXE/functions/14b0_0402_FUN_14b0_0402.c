
/* ==== FUN_14b0_0402 @ 14b0:0402 ==== 
 * signature: undefined __stdcall16far FUN_14b0_0402(void)
 * body: 14b0:0402-14b0:0451
 */

void __stdcall16far FUN_14b0_0402(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  undefined2 extraout_DX;
  
  uVar1 = FUN_1060_0590();
  *(undefined2 *)param_1 = uVar1;
  *(undefined2 *)((int)param_1 + 2) = in_DX;
  FUN_1138_0626(*(undefined2 *)param_1,in_DX);
  uVar1 = extraout_DX;
  uVar2 = FUN_1060_0590();
  FUN_1010_0aba(uVar2,uVar1,param_3,*param_1);
  FUN_1138_05d4(uVar2,uVar1);
  FUN_1060_0d6e(uVar2,uVar1);
  return;
}


