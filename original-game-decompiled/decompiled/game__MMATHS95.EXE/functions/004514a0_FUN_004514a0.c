
/* ==== FUN_004514a0 @ 004514a0 ==== 
 * signature: undefined __stdcall FUN_004514a0(void)
 * body: 004514a0-00451550
 */

void FUN_004514a0(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  int *local_4;
  
  iVar6 = (int)DAT_0051087c;
  piVar2 = FUN_00423250(0x1c,8,iVar6);
  if (piVar2 == (int *)0x0) {
    FUN_004ddfe0(2);
    return;
  }
  iVar4 = 0;
  if (0 < iVar6) {
    do {
      iVar5 = iVar4 + 1;
      piVar3 = (int *)((iVar4 - DAT_0051087c) * 8 + *DAT_0051086c + DAT_00510874);
      local_8 = *piVar3;
      local_4 = (int *)piVar3[1];
      FUN_00410bf0(&local_8);
      iVar4 = iVar5 * 8 + -8 + *piVar2;
      *(int *)(iVar4 + 0x14) = local_8;
      *(int **)(iVar4 + 0x18) = local_4;
      iVar4 = iVar5;
    } while (iVar5 < iVar6);
  }
  puVar1 = (undefined4 *)*piVar2;
  puVar1[1] = 1;
  *puVar1 = &PTR_FUN_0051b420;
  puVar1[2] = iVar6;
  local_8 = 6;
  local_4 = piVar2;
  FUN_004106f0(&local_8);
  return;
}


