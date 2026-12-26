
/* ==== FUN_00422bd0 @ 00422bd0 ==== 
 * signature: int __stdcall FUN_00422bd0(int * param_1, int param_2)
 * body: 00422bd0-00422bf7
 */

int FUN_00422bd0(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00417440(param_1,param_2);
  return *(short *)(*param_1 + 0x16 + (short)uVar1 * 4) * 0x12 + **(int **)(*param_1 + 4);
}


