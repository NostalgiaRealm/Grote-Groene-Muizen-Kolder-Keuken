
/* ==== FUN_004c9100 @ 004c9100 ==== 
 * signature: undefined __stdcall FUN_004c9100(uint * param_1)
 * body: 004c9100-004c91d9
 */

void FUN_004c9100(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  
  if (*(int *)(DAT_005125f0 + 0x30) != 0) {
    iVar1 = FUN_00410d10(param_1);
    if (iVar1 == 0x80) {
      FID_conflict__memcpy((void *)**(undefined4 **)(DAT_005125f0 + 0x30),(void *)*param_1,0x80);
    }
    else {
      iVar1 = FUN_00410d10(param_1);
      if (iVar1 == 0x70) {
        sVar4 = 1;
        do {
          iVar1 = (int)sVar4;
          sVar4 = sVar4 + 1;
          uVar2 = FUN_00401000(1,*(undefined2 *)((*param_1 - 10) + iVar1 * 0xe));
          *(undefined4 *)(**(int **)(DAT_005125f0 + 0x30) + -0xc + iVar1 * 0x10) = uVar2;
          iVar3 = *param_1 + iVar1 * 0xe;
          uVar2 = *(undefined4 *)(iVar3 + -4);
          iVar1 = **(int **)(DAT_005125f0 + 0x30) + iVar1 * 0x10;
          *(undefined4 *)(iVar1 + -8) = *(undefined4 *)(iVar3 + -8);
          *(undefined4 *)(iVar1 + -4) = uVar2;
        } while (sVar4 < 9);
      }
    }
    sVar4 = 1;
    do {
      iVar1 = (int)sVar4;
      sVar4 = sVar4 + 1;
      *(undefined4 *)(iVar1 * 0x10 + -0x10 + **(int **)(DAT_005125f0 + 0x30)) = 0;
    } while (sVar4 < 9);
  }
  return;
}


