
/* ==== FUN_00451360 @ 00451360 ==== 
 * signature: undefined __stdcall FUN_00451360(uint * param_1, int param_2, int param_3)
 * body: 00451360-00451440
 */

void FUN_00451360(uint *param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *local_4;
  
  if ((param_3 <= *(int *)(*param_1 + 4) + -1) && (-1 < param_2)) {
    FUN_00401360(param_1);
    if (param_2 <= param_3) {
      iVar3 = (param_3 - param_2) + 1;
      iVar4 = param_2 * 8;
      do {
        piVar1 = (int *)*param_1;
        local_4 = (int *)((int)piVar1 + iVar4 + 0x1c);
        *piVar1 = *piVar1 + (*local_4 - local_4[1]) + -1;
        iVar3 = iVar3 + -1;
        iVar4 = iVar4 + 8;
      } while (iVar3 != 0);
    }
    iVar4 = *(int *)(*param_1 + 4);
    if (param_3 < iVar4 + -1) {
      FID_conflict__memcpy
                ((void *)(*param_1 + param_2 * 8 + 0x1c),local_4 + 2,(iVar4 - param_3) * 8 - 8);
    }
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + (param_2 - param_3) + -1;
    uVar2 = *param_1;
    iVar4 = *(int *)(uVar2 + 0x10);
    if (param_2 <= iVar4) {
      if (param_3 < iVar4) {
        *(int *)(uVar2 + 0x10) = (param_2 - param_3) + iVar4 + -1;
      }
      else if (param_2 < *(int *)(uVar2 + 4)) {
        FUN_00437920((int *)param_1,*(undefined4 *)(uVar2 + 0x1c + param_2 * 8),param_2);
      }
      else {
        FUN_00437920((int *)param_1,0xffffffff,0xffffffff);
      }
    }
    FUN_00401390(param_1);
  }
  return;
}


