
/* ==== FUN_004f8b70 @ 004f8b70 ==== 
 * signature: undefined4 __stdcall FUN_004f8b70(int param_1, int * param_2)
 * body: 004f8b70-004f8ba4
 */

undefined4 FUN_004f8b70(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_004f7870(param_1,param_2);
  if (iVar1 == 0) {
    return 0x80040001;
  }
  FUN_004f7830(param_1,param_2);
  return 0;
}


