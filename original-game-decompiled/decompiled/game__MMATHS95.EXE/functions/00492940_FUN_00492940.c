
/* ==== FUN_00492940 @ 00492940 ==== 
 * signature: undefined __stdcall FUN_00492940(char param_1, int * param_2)
 * body: 00492940-00492968
 */

void FUN_00492940(char param_1,int *param_2)

{
  int iVar1;
  
  if (((param_2 != (int *)0x0) && (iVar1 = *param_2, iVar1 != 0)) && (*(int *)(iVar1 + 0x42) == 0))
  {
    if (param_1 != '\0') {
      *(byte *)(iVar1 + 0x24) = *(byte *)(iVar1 + 0x24) | 2;
      return;
    }
    *(byte *)(iVar1 + 0x24) = *(byte *)(iVar1 + 0x24) & 0xfd;
  }
  return;
}


