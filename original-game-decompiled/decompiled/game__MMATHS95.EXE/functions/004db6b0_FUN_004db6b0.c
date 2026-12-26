
/* ==== FUN_004db6b0 @ 004db6b0 ==== 
 * signature: undefined __stdcall FUN_004db6b0(int * param_1, undefined4 * param_2)
 * body: 004db6b0-004db7d4
 */

void FUN_004db6b0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int local_10;
  undefined4 local_c;
  undefined *local_8;
  int *local_4;
  
  uVar3 = FUN_0041d390();
  if ((char)uVar3 != '\0') {
    FUN_004ddfe0(2);
    return;
  }
  iVar1 = *(int *)(*param_1 + 8);
  piVar4 = FUN_00423250(0x24,0x10,iVar1);
  if (piVar4 == (int *)0x0) {
    FUN_004ddfe0(2);
    return;
  }
  if (0 < iVar1) {
    iVar8 = 0;
    iVar7 = iVar1;
    do {
      iVar5 = *param_1 + iVar8;
      local_10 = *(int *)(iVar5 + 0x14);
      local_c = *(undefined4 *)(iVar5 + 0x18);
      local_8 = *(undefined **)(iVar5 + 0x1c);
      local_4 = *(int **)(iVar5 + 0x20);
      uVar6 = FUN_004da3b0(&local_8);
      if ((char)uVar6 == '\0') {
        uVar6 = FUN_004dc9b0(&local_8);
        if ((char)uVar6 != '\0') {
          FUN_004db7e0(local_4,&local_8);
        }
      }
      else {
        FUN_004d86c0(local_4,&local_8);
      }
      FUN_00410bf0(&local_10);
      FUN_00410bf0((int *)&local_8);
      iVar5 = *piVar4 + iVar8;
      iVar8 = iVar8 + 0x10;
      iVar7 = iVar7 + -1;
      *(int *)(iVar5 + 0x14) = local_10;
      *(undefined4 *)(iVar5 + 0x18) = local_c;
      *(undefined **)(iVar5 + 0x1c) = local_8;
      *(int **)(iVar5 + 0x20) = local_4;
    } while (iVar7 != 0);
  }
  puVar2 = (undefined4 *)*piVar4;
  puVar2[1] = 0;
  *puVar2 = *(undefined4 *)*param_1;
  puVar2[2] = iVar1;
  *param_2 = 6;
  param_2[1] = piVar4;
  return;
}


