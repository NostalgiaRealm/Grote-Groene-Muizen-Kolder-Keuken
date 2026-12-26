
/* ==== FUN_14e0_0a48 @ 14e0:0a48 ==== 
 * signature: undefined __stdcall16far FUN_14e0_0a48(void)
 * body: 14e0:0a48-14e0:0b18
 */

void __stdcall16far FUN_14e0_0a48(undefined2 *param_1,int *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 in_DX;
  
  uVar1 = FUN_1350_0546();
  *param_1 = uVar1;
  ((undefined2 *)param_1)[1] = in_DX;
  FUN_1090_02b0(*param_2 + 8,param_2[1] + 1);
  FUN_11f8_05e4(*param_2 + 2,param_2[1] + 7);
  FUN_11f8_05e4(*param_2 + 8,param_2[1] + 0xd);
  FUN_11f8_05e4(*param_2 + 8,param_2[1] + 10);
  FUN_11f8_05e4(*param_2 + 0xc,param_2[1] + 10);
  FUN_11f8_05e4(*param_2 + 0xc,param_2[1] + 4);
  FUN_11f8_05e4(*param_2 + 8,param_2[1] + 4);
  FUN_11f8_05e4(*param_2 + 8,param_2[1] + 1);
  FUN_1350_0388();
  return;
}


