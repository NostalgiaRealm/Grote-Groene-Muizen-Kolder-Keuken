
/* ==== FUN_004ed050 @ 004ed050 ==== 
 * signature: undefined __stdcall FUN_004ed050(int * param_1)
 * body: 004ed050-004ed0ab
 */

void FUN_004ed050(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_004ed0b0(param_1);
  if (iVar1 != 0) {
    FUN_00410cf0((undefined4 *)(DAT_005125d4 + 8));
    *(int *)(DAT_005125d4 + 8) = iVar1;
    FUN_00410cf0((undefined4 *)(DAT_005125d4 + 0x148c));
    FUN_0042d2d0(DAT_005125f0);
    FUN_00433040(DAT_005125d4 + 0x648);
  }
  return;
}


