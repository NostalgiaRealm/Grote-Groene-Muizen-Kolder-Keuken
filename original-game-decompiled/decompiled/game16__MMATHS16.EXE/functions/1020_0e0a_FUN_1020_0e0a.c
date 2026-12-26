
/* ==== FUN_1020_0e0a @ 1020:0e0a ==== 
 * signature: undefined __stdcall16far FUN_1020_0e0a(void)
 * body: 1020:0e0a-1020:0e4f
 */

ulong * __stdcall16far FUN_1020_0e0a(ulong *param_1,ulong *param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 unaff_SS;
  
  uVar1 = ((ulong *)param_2)[1];
  uVar2 = ((ulong *)param_3)[1];
  *param_1 = *param_2 & *param_3;
  param_1[1] = uVar1 & uVar2;
  return param_1;
}


