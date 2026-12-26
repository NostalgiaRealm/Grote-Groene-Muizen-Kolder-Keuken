
/* ==== FUN_004b98d0 @ 004b98d0 ==== 
 * signature: undefined __stdcall FUN_004b98d0(undefined4 param_1, undefined4 * param_2)
 * body: 004b98d0-004b9917
 */

void FUN_004b98d0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)&DAT_00517438;
  iVar1 = FUN_00466420();
  iVar1 = FUN_004f62f0(iVar1,piVar2);
  if (iVar1 == 0) {
    FUN_004b9940((undefined4 *)0x0);
  }
  *param_2 = 0;
  return;
}


