
/* ==== FUN_004be630 @ 004be630 ==== 
 * signature: undefined4 __stdcall FUN_004be630(int param_1, undefined4 * param_2)
 * body: 004be630-004be659
 */

undefined4 FUN_004be630(int param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = FUN_004b8050(param_2,*(int **)(*(int *)(param_1 + 4) + 0x18));
  if (cVar1 != '\0') {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 1;
  }
  return 0;
}


