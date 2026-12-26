
/* ==== FUN_00499f80 @ 00499f80 ==== 
 * signature: undefined __stdcall FUN_00499f80(void)
 * body: 00499f80-00499ffb
 */

void FUN_00499f80(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  byte local_108 [264];
  
  piVar1 = *(int **)(DAT_005125f0 + 0x6a);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(*piVar1 + 0x18) != -1) {
      *(undefined4 *)(*piVar1 + 0x1c) = *(undefined4 *)(DAT_005125f0 + 0x66);
    }
    iVar2 = *piVar1;
    uVar3 = *(undefined4 *)(DAT_005125f0 + 0x72);
    *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(DAT_005125f0 + 0x6e);
    *(undefined4 *)(iVar2 + 0x38) = uVar3;
    FUN_00457830(piVar1);
    *(uint *)(DAT_005125d4 + 0x1444) = *(uint *)(DAT_005125d4 + 0x1444) | 0x20;
    FUN_00437f10(local_108);
    puVar4 = FUN_0042fd00(local_108);
    FUN_0040eb00(*(uint **)(*piVar1 + 0x20));
    *(undefined4 **)(*piVar1 + 0x20) = puVar4;
  }
  return;
}


