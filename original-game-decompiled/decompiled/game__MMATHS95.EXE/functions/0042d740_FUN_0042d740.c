
/* ==== FUN_0042d740 @ 0042d740 ==== 
 * signature: undefined __stdcall FUN_0042d740(short param_1)
 * body: 0042d740-0042d76c
 */

void FUN_0042d740(short param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *DAT_0051a670 + -0x152 + param_1 * 0x166;
  if (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + 0x140);
    *piVar1 = *piVar1 + 1;
  }
  return;
}


