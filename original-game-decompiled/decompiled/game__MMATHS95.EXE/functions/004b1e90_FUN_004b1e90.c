
/* ==== FUN_004b1e90 @ 004b1e90 ==== 
 * signature: undefined __stdcall FUN_004b1e90(int * param_1)
 * body: 004b1e90-004b1edb
 */

void FUN_004b1e90(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((*(int *)(iVar1 + 0x3a) == 0) || (*(char *)(iVar1 + 10) == '\0')) {
    if (*(int *)(iVar1 + 0x3a) != 0) {
      FUN_004f5074();
    }
  }
  return;
}


