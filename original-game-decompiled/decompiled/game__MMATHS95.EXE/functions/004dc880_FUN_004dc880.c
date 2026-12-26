
/* ==== FUN_004dc880 @ 004dc880 ==== 
 * signature: undefined __stdcall FUN_004dc880(void)
 * body: 004dc880-004dc9a3
 */

void FUN_004dc880(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int local_18;
  int *local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  uVar5 = (uint)DAT_0051087c;
  if ((uVar5 & 1) != 0) {
    FUN_004de000(0x45);
    return;
  }
  local_14 = FUN_00423250(0x24,0x10,(int)uVar5 >> 1);
  if (local_14 == (int *)0x0) {
    FUN_004ddfe0(2);
    return;
  }
  iVar3 = 0;
  if (0 < (int)uVar5) {
    iVar2 = 0;
    do {
      iVar4 = iVar3 + 1;
      iVar3 = iVar3 + 2;
      iVar4 = (iVar4 - DAT_0051087c) * 8 + *DAT_0051086c + DAT_00510874;
      local_10 = *(int *)(iVar4 + -8);
      local_c = *(undefined4 *)(iVar4 + -4);
      iVar4 = (iVar3 - DAT_0051087c) * 8 + *DAT_0051086c + DAT_00510874;
      local_8 = *(int *)(iVar4 + -8);
      local_4 = *(undefined4 *)(iVar4 + -4);
      FUN_00410bf0(&local_10);
      FUN_00410bf0(&local_8);
      iVar4 = *local_14 + iVar2;
      iVar2 = iVar2 + 0x10;
      *(int *)(iVar4 + 0x14) = local_10;
      *(undefined4 *)(iVar4 + 0x18) = local_c;
      *(int *)(iVar4 + 0x1c) = local_8;
      *(undefined4 *)(iVar4 + 0x20) = local_4;
    } while (iVar3 < (int)uVar5);
  }
  puVar1 = (undefined4 *)*local_14;
  puVar1[1] = 1;
  *puVar1 = &PTR_FUN_0051b4f0;
  puVar1[2] = (int)uVar5 >> 1;
  local_18 = 6;
  FUN_004106f0(&local_18);
  return;
}


