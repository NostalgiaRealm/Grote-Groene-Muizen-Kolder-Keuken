
/* ==== FUN_004178a0 @ 004178a0 ==== 
 * signature: undefined4 __stdcall FUN_004178a0(int * param_1, int param_2)
 * body: 004178a0-004178d1
 */

undefined4 FUN_004178a0(int *param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  int local_4;
  
  uVar2 = 0;
  sVar1 = FUN_00417590(param_1);
  if (sVar1 == 0) {
    uVar2 = FUN_004178e0(param_1,param_2,&local_4);
  }
  return uVar2;
}


