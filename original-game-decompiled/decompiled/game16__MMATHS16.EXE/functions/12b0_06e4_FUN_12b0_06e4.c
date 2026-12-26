
/* ==== FUN_12b0_06e4 @ 12b0:06e4 ==== 
 * signature: undefined __stdcall16far FUN_12b0_06e4(void)
 * body: 12b0:06e4-12b0:0750
 */

void __stdcall16far
FUN_12b0_06e4(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 *param_5,undefined2 param_6)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined4 local_6;
  
  local_6 = (undefined2 *)CONCAT22(param_6,param_5);
  uVar1 = MULDIV(unaff_CS,param_4,param_2);
  param_5[1] = uVar1;
  uVar1 = MULDIV((uint *)&UINT_1610_1740,param_3,param_1);
  *local_6 = uVar1;
  uVar1 = MULDIV((uint *)&UINT_1610_1740,param_4,param_2);
  param_5[3] = uVar1;
  uVar1 = MULDIV((uint *)&UINT_1610_1740,param_3,param_1);
  param_5[2] = uVar1;
  return;
}


