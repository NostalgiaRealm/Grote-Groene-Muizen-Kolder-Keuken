
/* ==== FUN_004d5260 @ 004d5260 ==== 
 * signature: undefined __stdcall FUN_004d5260(int param_1, undefined4 * param_2)
 * body: 004d5260-004d5362
 */

void FUN_004d5260(int param_1,undefined4 *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  short local_a;
  int local_8;
  int local_4;
  
  bVar1 = false;
  local_4 = FUN_00410fa0(0,1);
  iVar3 = **(int **)(param_1 + 4) + *(int *)(param_1 + 8);
  do {
    while( true ) {
      uVar2 = FUN_004d4f30(param_1,&local_a);
      if ((char)uVar2 == '\0') goto LAB_004d5313;
      if (local_a == 0x22) {
        bVar1 = true;
        local_8 = **(int **)(param_1 + 4) + *(int *)(param_1 + 8) + -1;
        FUN_004d4e70(&local_4,iVar3,&local_8,*(int **)(param_1 + 4),'\x01');
        goto LAB_004d5313;
      }
      if ((DAT_00510ba4 != local_a) || (uVar2 = FUN_004d4fa0(param_1,0xd), (char)uVar2 == '\0'))
      break;
      *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x16) + 1;
      local_8 = **(int **)(param_1 + 4) + *(int *)(param_1 + 8) + -2;
      FUN_004d4e70(&local_4,iVar3,&local_8,*(int **)(param_1 + 4),'\0');
      iVar3 = **(int **)(param_1 + 4) + *(int *)(param_1 + 8);
    }
  } while (local_a != 0xd);
LAB_004d5313:
  if (!bVar1) {
    FUN_004d55b0(0x1e);
    FUN_00410cf0(&local_4);
  }
  if (local_4 == 0) {
    *param_2 = 2;
    param_2[1] = 0;
    return;
  }
  *param_2 = 1;
  param_2[1] = local_4;
  return;
}


