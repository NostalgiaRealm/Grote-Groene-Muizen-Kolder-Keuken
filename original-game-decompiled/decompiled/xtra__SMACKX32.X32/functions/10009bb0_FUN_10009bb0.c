
/* ==== FUN_10009bb0 @ 10009bb0 ==== 
 * signature: uint __cdecl FUN_10009bb0(int param_1)
 * body: 10009bb0-10009d2e
 */

uint __cdecl FUN_10009bb0(int param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  uint uVar3;
  DWORD DVar4;
  DWORD DVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  
  puVar1 = (undefined4 *)(param_1 + 0x40);
  uVar3 = FUN_10009580(puVar1,0xffffffff,(int)&stack0xfffffff0,0,*(uint *)(param_1 + 0x78));
  if (uVar3 != 0) {
    return uVar3 & 0xffffff00;
  }
  puVar8 = *(undefined4 **)(param_1 + 100);
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  puVar8 = *(undefined4 **)(param_1 + 0x68);
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  **(int **)(param_1 + 100) = (int)(*(int **)(param_1 + 100) + 8);
  **(int **)(param_1 + 0x68) = (int)(*(int **)(param_1 + 0x68) + 8);
  *(undefined4 *)(*(int *)(param_1 + 100) + 4) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(*(int *)(param_1 + 0x68) + 4) = *(undefined4 *)(param_1 + 0x44);
  FUN_100097f0(*puVar1,*(int *)(param_1 + 100));
  FUN_100097f0(*puVar1,*(int *)(param_1 + 0x68));
  puVar9 = (uint *)(*(int *)(param_1 + 0x68) + 0x10);
  *puVar9 = *puVar9 | 1;
  *(undefined4 *)(*(int *)(param_1 + 100) + 4) = 4;
  uVar3 = *(uint *)(param_1 + 0x44);
  bVar2 = -(*(int *)(param_1 + 0x50) == 0);
  puVar9 = (uint *)(*(int *)(param_1 + 100) + 0x20);
  for (uVar7 = uVar3 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *puVar9 = CONCAT22(CONCAT11(bVar2,bVar2),CONCAT11(bVar2,bVar2)) & 0x80808080;
    puVar9 = puVar9 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(byte *)puVar9 = bVar2 & 0x80;
    puVar9 = (uint *)((int)puVar9 + 1);
  }
  FUN_10009800((int *)*puVar1,*(int *)(param_1 + 100));
  DVar4 = timeGetTime();
  do {
    DVar5 = timeGetTime();
    iVar6 = *(int *)(param_1 + 100);
    if (DVar4 + 1000 <= DVar5) {
      *(uint *)(iVar6 + 0x10) = *(uint *)(iVar6 + 0x10) | 1;
      uVar3 = FUN_10009d30(param_1);
      return uVar3 & 0xffffff00;
    }
  } while ((*(uint *)(iVar6 + 0x10) & 1) == 0);
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}


