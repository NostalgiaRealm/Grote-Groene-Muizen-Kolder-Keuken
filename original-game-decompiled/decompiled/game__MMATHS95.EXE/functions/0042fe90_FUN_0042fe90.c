
/* ==== FUN_0042fe90 @ 0042fe90 ==== 
 * signature: undefined __stdcall FUN_0042fe90(void)
 * body: 0042fe90-0042ff08
 */

void FUN_0042fe90(void)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  if ((*(short *)(DAT_005125f0 + 0x3a2) == 2) && (*(char *)(DAT_005125d4 + 0x16fb) == '\0')) {
    iVar3 = FUN_004c9fe0(*(uint **)(DAT_005125d4 + 8));
    if (iVar3 < 2) {
      iVar3 = 2;
    }
    uVar1 = iVar3 * 4 + 0x10;
    puVar5 = (undefined4 *)(DAT_005125f0 + 0x38);
    puVar2 = (uint *)*puVar5;
    if (puVar2 == (uint *)0x0) {
      uVar4 = FUN_00410fa0(uVar1,1);
      *puVar5 = uVar4;
    }
    else {
      FUN_00412590(puVar2,uVar1);
      if (DAT_0051bc2c != 0) {
        return;
      }
    }
    if (*(undefined4 **)(DAT_005125f0 + 0x38) != (undefined4 *)0x0) {
      *(int *)**(undefined4 **)(DAT_005125f0 + 0x38) = iVar3;
    }
  }
  return;
}


