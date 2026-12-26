
/* ==== FUN_004f63c0 @ 004f63c0 ==== 
 * signature: undefined4 __stdcall FUN_004f63c0(int param_1, int * param_2, undefined4 param_3)
 * body: 004f63c0-004f63ee
 */

undefined4 FUN_004f63c0(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_004f9b40(*(int *)(param_1 + 8),param_2);
  if (piVar1 == (int *)0x0) {
    return 0x80040014;
  }
  uVar2 = (**(code **)(*piVar1 + 0x40))(piVar1,param_3);
  return uVar2;
}


