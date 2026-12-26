
/* ==== FUN_00421510 @ 00421510 ==== 
 * signature: int __stdcall FUN_00421510(int * param_1, int * param_2, undefined4 * param_3)
 * body: 00421510-0042155a
 */

int FUN_00421510(int *param_1,int *param_2,undefined4 *param_3)

{
  short *psVar1;
  int iVar2;
  
  *param_3 = 0;
  psVar1 = (short *)*param_1;
  if ((*psVar1 == 0x14) && ((*(int *)(psVar1 + 7) != 0 || (*(int *)(psVar1 + 9) != 0)))) {
    *param_2 = (int)param_1;
    return 1;
  }
  iVar2 = FUN_00485a90(param_1,param_2);
  if (iVar2 != 0) {
    *param_3 = 1;
  }
  return iVar2;
}


