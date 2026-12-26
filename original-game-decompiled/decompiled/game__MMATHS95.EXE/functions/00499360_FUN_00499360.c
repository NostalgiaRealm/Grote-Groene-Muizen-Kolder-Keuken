
/* ==== FUN_00499360 @ 00499360 ==== 
 * signature: undefined __stdcall FUN_00499360(int * param_1)
 * body: 00499360-00499408
 */

void FUN_00499360(int *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  
  iVar6 = 0;
  iVar4 = *param_1;
  uVar2 = DAT_005125f0;
  if (*(uint **)(iVar4 + 0x26) != (uint *)0x0) {
    iVar6 = FUN_00410d10(*(uint **)(iVar4 + 0x26));
    if (*(uint **)(iVar4 + 0x2a) != (uint *)0x0) {
      iVar3 = FUN_00410d10(*(uint **)(iVar4 + 0x2a));
      iVar6 = iVar6 + iVar3;
    }
    uVar2 = DAT_005125f0;
    sVar5 = 1;
    DAT_005125f0 = (undefined4 *)**(undefined4 **)(iVar4 + 0x26);
    if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
      do {
        puVar1 = *(uint **)(*DAT_0051a670 + -0x14e +
                           *(short *)(*(int *)*DAT_005125f0 + 8 + sVar5 * 0x18) * 0x166);
        if (puVar1 != (uint *)0x0) {
          iVar4 = FUN_00410d10(puVar1);
          iVar6 = iVar6 + iVar4;
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 <= *(short *)(*(int *)*DAT_005125f0 + 8));
    }
  }
  DAT_005125f0 = (undefined4 *)uVar2;
  *(int *)((int)param_1 + 0x1a) = iVar6;
  return;
}


