
/* ==== FUN_004178e0 @ 004178e0 ==== 
 * signature: undefined4 __stdcall FUN_004178e0(int * param_1, int param_2, int * param_3)
 * body: 004178e0-004179d8
 */

undefined4 FUN_004178e0(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined4 local_8;
  
  iVar5 = 0;
  local_8 = 0;
  iVar3 = *(int *)(*param_1 + 4);
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar6 = iVar3 + -1;
    iVar4 = *(int *)(*param_1 + 0x10);
    if (-1 < iVar4) {
      uVar2 = FUN_00419330(param_1,param_2,iVar4);
      if ((short)uVar2 == 0) {
        FUN_00437920(param_1,param_2,iVar4);
        local_8 = 1;
        goto LAB_004179ab;
      }
      if ((short)uVar2 < 0) {
        iVar6 = iVar4 + -1;
      }
      else {
        iVar5 = iVar4 + 1;
      }
    }
    iVar1 = *param_1;
    iVar4 = 0;
    if (*(int *)(iVar1 + 0x1c) <= param_2) {
      if (*(int *)(iVar1 + 0x18 + iVar3 * 8) < param_2) {
        iVar4 = *(int *)(iVar1 + 4);
      }
      else {
        iVar3 = (iVar5 + iVar6) / 2;
        iVar4 = iVar5;
        if (iVar3 != -1) {
          do {
            if (iVar6 < iVar4) break;
            uVar2 = FUN_00419330(param_1,param_2,iVar3);
            if ((short)uVar2 == 0) {
              local_8 = 1;
              FUN_00437920(param_1,param_2,iVar3);
              iVar4 = iVar3;
              break;
            }
            if ((short)uVar2 < 0) {
              iVar6 = iVar3 + -1;
            }
            else {
              iVar4 = iVar3 + 1;
            }
            iVar5 = (iVar4 + iVar6) / 2;
            bVar7 = iVar5 != iVar3;
            iVar3 = iVar5;
          } while (bVar7);
        }
      }
    }
  }
LAB_004179ab:
  *param_3 = iVar4;
  return local_8;
}


