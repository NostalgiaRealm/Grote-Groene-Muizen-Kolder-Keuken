
/* ==== FUN_004cf4b0 @ 004cf4b0 ==== 
 * signature: undefined __stdcall FUN_004cf4b0(short param_1, short param_2)
 * body: 004cf4b0-004cf509
 */

void FUN_004cf4b0(short param_1,short param_2)

{
  int iVar1;
  
  if (*(int *)(DAT_005125d4 + 0x16da) != 0) {
    if (DAT_00512580 != '\0') {
      iVar1 = FUN_004010c0(*(undefined4 *)(DAT_005125d4 + 0x16e8));
      FUN_004021b0((uint *)(iVar1 + 0x1e));
    }
    FUN_0041aac0((int)param_1,(int)param_2,*(int **)(DAT_005125d4 + 0x16da));
    if (DAT_00512580 != '\0') {
      FUN_00408070();
    }
  }
  return;
}


