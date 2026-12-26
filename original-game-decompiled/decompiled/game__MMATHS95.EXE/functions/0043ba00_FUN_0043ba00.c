
/* ==== FUN_0043ba00 @ 0043ba00 ==== 
 * signature: char __stdcall FUN_0043ba00(int param_1)
 * body: 0043ba00-0043bc7e
 */

char FUN_0043ba00(int param_1)

{
  short sVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  bool bVar5;
  char cVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  char local_825;
  short sStack_822;
  short local_81c;
  int local_814;
  undefined1 local_808 [8];
  short local_800 [1024];
  
  bVar5 = false;
  uVar7 = FUN_00402550();
  puVar2 = *(uint **)(param_1 + 4);
  uVar3 = *puVar2;
  local_825 = '\x01';
  if (*(char *)(uVar3 + 0x16) == '\0') {
    piVar8 = *(int **)(uVar3 + 0x12);
  }
  else {
    piVar8 = *(int **)(uVar3 + 10);
  }
  cVar6 = FUN_00404720(param_1,(int)piVar8);
  if (cVar6 != '\0') {
    FUN_0043a860(param_1,piVar8);
    local_814 = 0;
    sVar1 = *(short *)(*piVar8 + 6);
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + -1;
    DAT_0051a630 = 1;
    FUN_00401360(puVar2);
    sStack_822 = 1;
    if (0 < *(short *)(*puVar2 + 0x4e)) {
      do {
        piVar4 = *(int **)(*puVar2 + 0x32 + sStack_822 * 4);
        if (piVar4 != (int *)0x0) {
          FUN_00402530(piVar4);
          piVar4 = *(int **)(**(int **)(*piVar4 + 0x16) + 0x2a);
          if (local_814 == 0) {
            local_814 = *(int *)*piVar4;
          }
          if (0 < *(short *)(param_1 + 0x10)) {
            if (!bVar5) {
              FID_conflict__memcpy(local_808,(void *)*piVar4,*(size_t *)(*puVar2 + 6));
              iVar9 = *piVar8;
              iVar10 = **(int **)(*puVar2 + 0xe);
              if (-1 < sVar1) {
                local_81c = sVar1 + 1;
                psVar11 = local_800;
                do {
                  iVar10 = iVar10 + 8;
                  iVar9 = iVar9 + 8;
                  FUN_0043ec50((int)psVar11,iVar10,iVar9);
                  local_81c = local_81c + -1;
                  psVar11 = psVar11 + 4;
                } while (local_81c != 0);
              }
              bVar5 = true;
            }
            FUN_0043a770(0,sVar1,local_800,*(undefined4 *)(param_1 + 8));
            *(undefined1 *)(param_1 + 0x12) = 0;
            iVar10 = *piVar4;
            iVar9 = iVar10 + 8 + sVar1 * 8;
            if (((*(short *)(iVar9 + 2) != 0) || (*(short *)(iVar9 + 4) != 0)) ||
               (*(short *)(iVar9 + 6) != 0)) {
              *(undefined1 *)(param_1 + 0x12) = 1;
            }
            if (((*(short *)(iVar10 + 10) != -1) || (*(short *)(iVar10 + 0xc) != -1)) ||
               (*(short *)(iVar10 + 0xe) != -1)) {
              *(undefined1 *)(param_1 + 0x12) = 1;
            }
          }
          *(undefined1 *)(param_1 + 0xd) = 1;
          if (*(short *)(param_1 + 0x10) < 1) {
            *(undefined2 *)(param_1 + 0x10) = 0;
            FUN_0043a770(0,sVar1,(short *)(*piVar8 + 8),*(undefined4 *)(param_1 + 8));
            if (*(char *)(*puVar2 + 0x16) != '\0') {
              *(char *)(*puVar2 + 0x16) = '\0';
              psVar11 = (short *)*puVar2;
              if (*psVar11 == 2) {
                local_825 = '\x01';
              }
              else {
                local_825 = '\0';
                FUN_0043dce0(param_1,*(int **)(psVar11 + 9),psVar11[1]);
              }
            }
          }
          else {
            local_825 = '\0';
          }
          FUN_0043a940(local_814,param_1);
        }
        sStack_822 = sStack_822 + 1;
      } while (sStack_822 <= *(short *)(*puVar2 + 0x4e));
    }
    FUN_00401390(puVar2);
    FUN_00402530(uVar7);
  }
  if ((DAT_0051a62c != '\0') && (local_825 != '\0')) {
    DAT_0051a62c = '\0';
    FUN_00402ee0(5);
  }
  return local_825;
}


