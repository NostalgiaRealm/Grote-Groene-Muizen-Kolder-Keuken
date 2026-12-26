
/* ==== FUN_0042aae0 @ 0042aae0 ==== 
 * signature: undefined __stdcall FUN_0042aae0(short param_1)
 * body: 0042aae0-0042ab45
 */

void FUN_0042aae0(short param_1)

{
  int iVar1;
  short sVar2;
  
  sVar2 = 1;
  if (0 < *(int *)(*DAT_0051a670 + 8)) {
    do {
      iVar1 = *DAT_0051a670 + -0x152 + sVar2 * 0x166;
      if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
        FUN_0042a280(*(int **)(iVar1 + 0x138),param_1);
      }
      sVar2 = sVar2 + 1;
    } while ((int)sVar2 <= *(int *)(*DAT_0051a670 + 8));
  }
  return;
}


