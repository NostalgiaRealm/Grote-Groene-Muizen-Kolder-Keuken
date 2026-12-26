
/* ==== FUN_004c1ee0 @ 004c1ee0 ==== 
 * signature: undefined __stdcall FUN_004c1ee0(undefined4 param_1, int param_2, char param_3)
 * body: 004c1ee0-004c1f19
 */

void FUN_004c1ee0(undefined4 param_1,int param_2,char param_3)

{
  if ((param_3 != '\0') && (*(int **)(DAT_005125f0 + 0x10) != (int *)0x0)) {
    FUN_004c1e00(param_1,*(int **)(DAT_005125f0 + 0x10));
    return;
  }
  FUN_004c1cb0('\0',param_1,param_2);
  return;
}


