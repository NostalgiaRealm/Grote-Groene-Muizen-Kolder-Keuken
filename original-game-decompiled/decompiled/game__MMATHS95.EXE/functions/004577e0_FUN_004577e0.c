
/* ==== FUN_004577e0 @ 004577e0 ==== 
 * signature: undefined __stdcall FUN_004577e0(int * param_1)
 * body: 004577e0-0045782e
 */

void FUN_004577e0(int *param_1)

{
  int iVar1;
  
  if ((*(int *)(*param_1 + 0x18) != -1) && (iVar1 = *(int *)(*param_1 + 8), iVar1 != 0)) {
    FUN_004500e0(iVar1);
    FUN_00466da0(param_1);
    if (*(int *)(*param_1 + 8) == DAT_005126c4) {
      DAT_005126c4 = 0;
    }
    FUN_0044ff10(*(undefined **)(*param_1 + 0x10));
    *(undefined4 *)(*param_1 + 8) = 0;
  }
  return;
}


