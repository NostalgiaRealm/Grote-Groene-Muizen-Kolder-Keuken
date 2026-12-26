
/* ==== FUN_004d85c0 @ 004d85c0 ==== 
 * signature: undefined __stdcall FUN_004d85c0(int * param_1, undefined4 * param_2)
 * body: 004d85c0-004d86b9
 */

void FUN_004d85c0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined *local_8;
  int *local_4;
  
  uVar3 = FUN_0041d390();
  if ((char)uVar3 != '\0') {
    FUN_004ddfe0(2);
    return;
  }
  iVar1 = *(int *)(*param_1 + 8);
  piVar4 = FUN_00423250(0x1c,8,iVar1);
  if (piVar4 == (int *)0x0) {
    FUN_004ddfe0(2);
    return;
  }
  if (0 < iVar1) {
    iVar8 = 0;
    iVar7 = iVar1;
    do {
      local_8 = *(undefined **)(*param_1 + iVar8 + 0x14);
      local_4 = *(int **)(*param_1 + iVar8 + 0x18);
      uVar5 = FUN_004da3b0(&local_8);
      if ((char)uVar5 == '\0') {
        uVar5 = FUN_004dc9b0(&local_8);
        if ((char)uVar5 != '\0') {
          FUN_004db7e0(local_4,&local_8);
        }
      }
      else {
        FUN_004d86c0(local_4,&local_8);
      }
      FUN_00410bf0((int *)&local_8);
      iVar6 = *piVar4 + iVar8;
      iVar8 = iVar8 + 8;
      *(undefined **)(iVar6 + 0x14) = local_8;
      *(int **)(iVar6 + 0x18) = local_4;
      iVar7 = iVar7 + -1;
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


