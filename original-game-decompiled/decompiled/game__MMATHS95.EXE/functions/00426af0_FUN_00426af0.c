
/* ==== FUN_00426af0 @ 00426af0 ==== 
 * signature: undefined __stdcall FUN_00426af0(short param_1)
 * body: 00426af0-00426b3e
 */

void FUN_00426af0(short param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *DAT_0051a670 + -0x152 + param_1 * 0x166;
  if ((iVar1 != 0) &&
     (iVar2 = *(int *)(iVar1 + 0x140) + -1, *(int *)(iVar1 + 0x140) = iVar2, iVar2 < 1)) {
    FUN_0042aae0(param_1);
    FUN_0042ab50(param_1);
    FUN_0042d6d0(param_1);
  }
  return;
}


