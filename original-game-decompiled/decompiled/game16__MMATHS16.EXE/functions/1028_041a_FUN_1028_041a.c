
/* ==== FUN_1028_041a @ 1028:041a ==== 
 * signature: undefined __stdcall16far FUN_1028_041a(void)
 * body: 1028:041a-1028:045f
 */

ulong * __stdcall16far FUN_1028_041a(ulong *param_1,ulong *param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 unaff_SS;
  
  uVar1 = ((ulong *)param_2)[1];
  uVar2 = ((ulong *)param_3)[1];
  *param_1 = *param_2 | *param_3;
  param_1[1] = uVar1 | uVar2;
  return param_1;
}


