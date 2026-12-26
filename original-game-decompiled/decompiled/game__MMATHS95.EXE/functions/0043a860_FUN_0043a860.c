
/* ==== FUN_0043a860 @ 0043a860 ==== 
 * signature: undefined __stdcall FUN_0043a860(int param_1, int * param_2)
 * body: 0043a860-0043a934
 */

void FUN_0043a860(int param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  short sVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  
  sVar8 = *(short *)(*param_2 + 6);
  piVar1 = *(int **)(param_1 + 4);
  sVar3 = 1;
  do {
    iVar6 = (int)sVar3;
    sVar3 = sVar3 + 1;
    *(undefined4 *)(*piVar1 + 0x32 + iVar6 * 4) = 0;
  } while (sVar3 < 7);
  *(undefined2 *)(*piVar1 + 0x4e) = 0;
  if (*(short *)(param_1 + 0xe) == 0) {
    piVar4 = (int *)FUN_00402550();
    uVar5 = FUN_0043a820(piVar4,sVar8);
    *(uint *)(*piVar1 + 0x36) = uVar5;
    if (uVar5 != 0) {
      *(undefined2 *)(*piVar1 + 0x4e) = 1;
      return;
    }
  }
  else {
    bVar2 = 0;
    sVar7 = 1;
    piVar4 = (int *)FUN_0042b150();
    sVar3 = *(short *)(param_1 + 0xe);
    for (; piVar4 != (int *)0x0; piVar4 = (int *)FUN_0042b190(piVar4)) {
      if ((((int)sVar3 & 1 << (bVar2 & 0x1f)) != 0) &&
         (uVar5 = FUN_0043a820(piVar4,sVar8), uVar5 != 0)) {
        iVar6 = (int)sVar7;
        sVar7 = sVar7 + 1;
        *(uint *)(*piVar1 + 0x32 + iVar6 * 4) = uVar5;
      }
      bVar2 = bVar2 + 1;
    }
    *(short *)(*piVar1 + 0x4e) = sVar7 + -1;
  }
  return;
}


