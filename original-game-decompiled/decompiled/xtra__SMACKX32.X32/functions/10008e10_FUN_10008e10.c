
/* ==== FUN_10008e10 @ 10008e10 ==== 
 * signature: uint __cdecl FUN_10008e10(int param_1)
 * body: 10008e10-10008f8f
 */

uint __cdecl FUN_10008e10(int param_1)

{
  LPHWAVEOUT phwo;
  byte bVar1;
  MMRESULT MVar2;
  DWORD DVar3;
  DWORD DVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  WORD local_10;
  ushort local_e;
  DWORD local_c;
  DWORD local_8;
  WORD local_4;
  ushort local_2;
  
  local_10 = 1;
  local_e = (ushort)(byte)((char)*(undefined4 *)(param_1 + 0x54) + 1);
  local_2 = (-(ushort)(*(int *)(param_1 + 0x50) == 0) & 0xfff8) + 0x10;
  local_c = *(DWORD *)(param_1 + 0x48);
  phwo = (LPHWAVEOUT)(param_1 + 0x40);
  local_8 = (uint)local_e * (uint)(local_2 >> 3) * local_c;
  local_4 = local_e * (local_2 >> 3);
  MVar2 = waveOutOpen(phwo,0xffffffff,(LPCWAVEFORMATEX)&local_10,0,*(DWORD_PTR *)(param_1 + 0x78),0)
  ;
  if (MVar2 != 0) {
    return MVar2 & 0xffffff00;
  }
  puVar8 = *(undefined4 **)(param_1 + 100);
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  puVar8 = *(undefined4 **)(param_1 + 0x68);
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  **(int **)(param_1 + 100) = (int)(*(int **)(param_1 + 100) + 8);
  **(int **)(param_1 + 0x68) = (int)(*(int **)(param_1 + 0x68) + 8);
  *(undefined4 *)(*(int *)(param_1 + 100) + 4) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(*(int *)(param_1 + 0x68) + 4) = *(undefined4 *)(param_1 + 0x44);
  waveOutPrepareHeader(*phwo,*(LPWAVEHDR *)(param_1 + 100),0x20);
  waveOutPrepareHeader(*phwo,*(LPWAVEHDR *)(param_1 + 0x68),0x20);
  puVar9 = (uint *)(*(int *)(param_1 + 0x68) + 0x10);
  *puVar9 = *puVar9 | 1;
  *(undefined4 *)(*(int *)(param_1 + 100) + 4) = 4;
  uVar7 = *(uint *)(param_1 + 0x44);
  bVar1 = -(*(int *)(param_1 + 0x50) == 0);
  puVar9 = (uint *)(*(int *)(param_1 + 100) + 0x20);
  for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar9 = CONCAT22(CONCAT11(bVar1,bVar1),CONCAT11(bVar1,bVar1)) & 0x80808080;
    puVar9 = puVar9 + 1;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(byte *)puVar9 = bVar1 & 0x80;
    puVar9 = (uint *)((int)puVar9 + 1);
  }
  waveOutWrite(*phwo,*(LPWAVEHDR *)(param_1 + 100),0x20);
  DVar3 = timeGetTime();
  do {
    DVar4 = timeGetTime();
    iVar5 = *(int *)(param_1 + 100);
    if (DVar3 + 1000 <= DVar4) {
      *(uint *)(iVar5 + 0x10) = *(uint *)(iVar5 + 0x10) | 1;
      uVar7 = FUN_10008f90(param_1);
      return uVar7 & 0xffffff00;
    }
  } while ((*(uint *)(iVar5 + 0x10) & 1) == 0);
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}


