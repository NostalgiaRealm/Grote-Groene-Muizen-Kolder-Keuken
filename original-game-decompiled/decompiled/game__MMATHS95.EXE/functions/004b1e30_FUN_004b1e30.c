
/* ==== FUN_004b1e30 @ 004b1e30 ==== 
 * signature: undefined __stdcall FUN_004b1e30(int * param_1)
 * body: 004b1e30-004b1e5a
 */

void FUN_004b1e30(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_004f4de8();
  if (iVar1 < *(int *)(*param_1 + 0x4e)) {
    *(undefined1 *)(*param_1 + 0x5a) = 1;
  }
  *(int *)(*param_1 + 0x4e) = iVar1;
  return;
}


