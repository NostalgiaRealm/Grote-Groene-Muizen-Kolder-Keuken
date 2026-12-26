
/* ==== FUN_004c7410 @ 004c7410 ==== 
 * signature: undefined __stdcall FUN_004c7410(uint * param_1)
 * body: 004c7410-004c7453
 */

void FUN_004c7410(uint *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00401360(param_1);
  FUN_0042d160((int)piVar1);
  FUN_0042d2b0(piVar1);
  FUN_0042fe10(*(uint **)((int)piVar1 + 0x66));
  FUN_00450c00(DAT_0051a674,param_1);
  FUN_00401390(param_1);
  FUN_0040eb00(param_1);
  return;
}


