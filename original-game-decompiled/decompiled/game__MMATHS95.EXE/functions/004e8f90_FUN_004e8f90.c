
/* ==== FUN_004e8f90 @ 004e8f90 ==== 
 * signature: undefined4 __stdcall FUN_004e8f90(undefined4 * param_1)
 * body: 004e8f90-004e8fdb
 */

undefined4 FUN_004e8f90(undefined4 *param_1)

{
  bool bVar1;
  undefined2 extraout_var;
  undefined4 uVar2;
  undefined2 extraout_var_00;
  undefined2 uVar3;
  short sStack_2;
  
  bVar1 = FUN_00407fb0(*param_1,&sStack_2);
  uVar3 = extraout_var;
  if (bVar1) {
    uVar2 = FUN_00491580();
    DAT_005125be = (undefined2)uVar2;
    FUN_00407c40(*param_1,0x10,0,0);
    FUN_00407db0(*param_1,sStack_2);
    uVar3 = extraout_var_00;
  }
  return CONCAT22(uVar3,DAT_005125be);
}


