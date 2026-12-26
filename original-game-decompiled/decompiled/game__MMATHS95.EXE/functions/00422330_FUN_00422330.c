
/* ==== FUN_00422330 @ 00422330 ==== 
 * signature: uint __stdcall FUN_00422330(int * param_1, int param_2, int param_3, short param_4)
 * body: 00422330-00422392
 */

uint FUN_00422330(int *param_1,int param_2,int param_3,short param_4)

{
  int iVar1;
  short sVar2;
  int *in_EAX;
  int *piVar3;
  uint uVar4;
  undefined2 extraout_var;
  
  if ((((param_1 != (int *)0x0) && (in_EAX = (int *)0x0, *param_1 != 0)) &&
      (in_EAX = *(int **)(*param_1 + 0x3e), in_EAX != (int *)0x0)) && (iVar1 = *in_EAX, iVar1 != 0))
  {
    piVar3 = (int *)FUN_00415cc0(param_1);
    if (piVar3 != (int *)0x0) {
      uVar4 = FUN_00417490(param_1,piVar3,1,0,(param_3 - iVar1) + param_2,param_4);
      return uVar4;
    }
    sVar2 = FUN_004220e0(param_2,(short)param_3,param_4);
    return CONCAT22(extraout_var,sVar2);
  }
  return (uint)in_EAX & 0xffff0000;
}


