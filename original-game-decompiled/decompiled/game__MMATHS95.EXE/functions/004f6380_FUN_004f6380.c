
/* ==== FUN_004f6380 @ 004f6380 ==== 
 * signature: undefined4 __stdcall FUN_004f6380(int param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 004f6380-004f63b8
 */

undefined4
FUN_004f6380(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_004f9b40(*(int *)(param_1 + 8),param_2);
  if (piVar1 == (int *)0x0) {
    return 0x80040014;
  }
  uVar2 = (**(code **)(*piVar1 + 0x3c))(piVar1,param_3,param_4,param_5);
  return uVar2;
}


