
/* ==== FUN_00422080 @ 00422080 ==== 
 * signature: uint __stdcall FUN_00422080(short param_1, byte * param_2)
 * body: 00422080-004220da
 */

uint FUN_00422080(short param_1,byte *param_2)

{
  uint in_EAX;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar1;
  short local_a;
  tagSIZE local_8;
  
  if (param_1 < 1) {
    return in_EAX & 0xffff0000;
  }
  FUN_00416f00(param_1,param_2,&local_8);
  local_a = (short)local_8.cx;
  if ((*(int *)(DAT_005193e0 + 0x12) != 0) || (uVar1 = extraout_var, DAT_00518338 != 0)) {
    FUN_0048e710(&local_a,(short *)0x0);
    uVar1 = extraout_var_00;
  }
  return CONCAT22(uVar1,local_a);
}


