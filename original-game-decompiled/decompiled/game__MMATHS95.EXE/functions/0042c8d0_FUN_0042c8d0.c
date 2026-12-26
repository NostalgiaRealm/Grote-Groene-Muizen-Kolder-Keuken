
/* ==== FUN_0042c8d0 @ 0042c8d0 ==== 
 * signature: undefined __stdcall FUN_0042c8d0(void)
 * body: 0042c8d0-0042c98c
 */

void FUN_0042c8d0(void)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  
  sVar4 = 1;
  if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
    do {
      iVar3 = *(short *)(*(int *)*DAT_005125f0 + 8 + sVar4 * 0x18) * 0x166 + *DAT_0051a670;
      puVar1 = *(uint **)(iVar3 + -0x14e);
      if (((puVar1 != (uint *)0x0) && (0 < *(int *)(iVar3 + -0xe))) &&
         (uVar2 = FUN_0042f1a0(puVar1), (char)uVar2 == '\0')) {
        FUN_00401360(puVar1);
        iVar3 = *(short *)(*(int *)*DAT_005125f0 + 8 + sVar4 * 0x18) * 0x166 + *DAT_0051a670;
        *(int *)(iVar3 + -0x152) = **(int **)(iVar3 + -0x14e) + 0x40;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 <= *(short *)(*(int *)*DAT_005125f0 + 8));
  }
  return;
}


