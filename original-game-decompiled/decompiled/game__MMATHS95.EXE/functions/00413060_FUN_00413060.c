
/* ==== FUN_00413060 @ 00413060 ==== 
 * signature: undefined __stdcall FUN_00413060(int param_1, int param_2)
 * body: 00413060-00413089
 */

void FUN_00413060(int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_00519810 != (code *)0x0) {
    (*DAT_00519810)();
  }
  iVar1 = *(int *)(param_1 + 0x56) + param_2;
  *(int *)(param_1 + 0x56) = iVar1;
  if (*(code **)(param_1 + 0x52) != (code *)0x0) {
    (**(code **)(param_1 + 0x52))(iVar1);
  }
  return;
}


