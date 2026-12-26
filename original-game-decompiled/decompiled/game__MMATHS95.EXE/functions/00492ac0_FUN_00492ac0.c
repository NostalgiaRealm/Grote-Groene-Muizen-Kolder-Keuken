
/* ==== FUN_00492ac0 @ 00492ac0 ==== 
 * signature: undefined4 __stdcall FUN_00492ac0(undefined4 param_1, int * param_2)
 * body: 00492ac0-00492b12
 */

undefined4 FUN_00492ac0(undefined4 param_1,int *param_2)

{
  undefined4 in_EAX;
  undefined2 uVar2;
  uint uVar1;
  undefined2 extraout_var;
  undefined2 uVar3;
  
  uVar2 = (undefined2)((uint)in_EAX >> 0x10);
  uVar3 = 0;
  if ((param_2 != (int *)0x0) && (*param_2 != 0)) {
    FUN_00417310(param_2,1);
    FUN_00417100(param_2,1,(undefined1 *)0x0);
    uVar1 = FUN_00492d80(param_2,param_1._2_2_,(short)param_1);
    uVar3 = (undefined2)uVar1;
    FUN_00417100(param_2,0,(undefined1 *)0x0);
    FUN_00417310(param_2,0);
    uVar2 = extraout_var;
  }
  return CONCAT22(uVar2,uVar3);
}


