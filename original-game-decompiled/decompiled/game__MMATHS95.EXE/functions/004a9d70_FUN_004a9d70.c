
/* ==== FUN_004a9d70 @ 004a9d70 ==== 
 * signature: undefined __stdcall FUN_004a9d70(undefined4 * param_1)
 * body: 004a9d70-004a9d9c
 */

void FUN_004a9d70(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  
  sVar1 = 0;
  do {
    (&DAT_00512d68)[sVar1] = sVar1;
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0x100);
  puVar3 = &DAT_00512d40;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_1;
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


