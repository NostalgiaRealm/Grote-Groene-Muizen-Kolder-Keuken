
/* ==== FUN_0048f0a0 @ 0048f0a0 ==== 
 * signature: undefined __stdcall FUN_0048f0a0(undefined4 param_1)
 * body: 0048f0a0-0048f0df
 */

void FUN_0048f0a0(undefined4 param_1)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = *(int *)(DAT_00512fec + 0x68);
  if (iVar1 != 0) {
    local_4 = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 4) = 0;
  }
  FUN_0043b2c0(param_1);
  if (*(int *)(DAT_00512fec + 0x68) != 0) {
    *(undefined4 *)(*(int *)(DAT_00512fec + 0x68) + 4) = local_4;
  }
  return;
}


