
/* ==== FUN_0042aa60 @ 0042aa60 ==== 
 * signature: undefined4 __stdcall FUN_0042aa60(int * param_1, undefined4 * param_2)
 * body: 0042aa60-0042aaa7
 */

undefined4 FUN_0042aa60(int *param_1,undefined4 *param_2)

{
  undefined4 in_EAX;
  undefined2 uVar2;
  int iVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar3;
  
  uVar2 = (undefined2)((uint)in_EAX >> 0x10);
  uVar3 = 0;
  if (*param_1 != 0) {
    FUN_00429490(param_1);
    iVar1 = FUN_00426fc0((uint *)*param_1,param_2);
    if (iVar1 == 0) {
      uVar3 = DAT_0051bc2c;
    }
    FUN_00429470(param_1);
    uVar2 = extraout_var;
    if ((int)param_2[2] < 1) {
      FUN_0042d560(param_1);
      uVar2 = extraout_var_00;
    }
  }
  return CONCAT22(uVar2,uVar3);
}


