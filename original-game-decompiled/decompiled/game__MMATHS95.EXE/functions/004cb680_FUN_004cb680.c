
/* ==== FUN_004cb680 @ 004cb680 ==== 
 * signature: int __stdcall FUN_004cb680(undefined2 param_1, short param_2)
 * body: 004cb680-004cb6a1
 */

int FUN_004cb680(undefined2 param_1,short param_2)

{
  short sVar1;
  ushort extraout_var;
  undefined2 extraout_var_00;
  
  sVar1 = FUN_00422450(param_1);
  FUN_004afea0(sVar1 - 1,CONCAT22(extraout_var_00,param_2 << 8));
  return (uint)extraout_var << 0x10;
}


