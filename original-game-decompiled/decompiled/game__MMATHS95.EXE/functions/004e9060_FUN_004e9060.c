
/* ==== FUN_004e9060 @ 004e9060 ==== 
 * signature: uint __stdcall FUN_004e9060(uint * param_1)
 * body: 004e9060-004e90b1
 */

uint FUN_004e9060(uint *param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 extraout_var;
  uint uVar3;
  undefined2 extraout_var_00;
  
  cVar1 = FUN_004e8fe0(param_1);
  if (cVar1 == '\0') {
    return CONCAT22(extraout_var,0xffff);
  }
  FUN_00426ad0(*param_1,0xc);
  uVar2 = FUN_004ab0b0(1);
  uVar3 = FUN_004a1b00((uint *)*param_1);
  FUN_004ab0b0(uVar2);
  FUN_004e8f40(*param_1,4);
  return CONCAT22(extraout_var_00,(short)uVar3);
}


