
/* ==== FUN_10009e00 @ 10009e00 ==== 
 * signature: undefined __stdcall FUN_10009e00(void)
 * body: 10009e00-10009f4f
 */

void FUN_10009e00(void)

{
  int iVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined4 *puVar4;
  DWORD DVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  
  for (puVar2 = DAT_10017f04; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[0xf]) {
    if (((*(uint *)(puVar2[0x19] + 0x10) & 1) != 0) && ((*(uint *)(puVar2[0x1a] + 0x10) & 1) != 0))
    {
      puVar2[0x16] = 1;
    }
    uVar7 = puVar2[4];
    if ((3 < uVar7) &&
       ((iVar8 = puVar2[0x19], (*(uint *)(iVar8 + 0x10) & 1) != 0 ||
        (iVar8 = puVar2[0x1a], (*(uint *)(iVar8 + 0x10) & 1) != 0)))) {
      if ((uint)puVar2[0x11] < uVar7) {
        uVar7 = puVar2[0x11];
      }
      puVar4 = FUN_1000d490((undefined4 *)(iVar8 + 0x20),(undefined4 *)puVar2[2],
                            (undefined4 *)*puVar2,puVar2[1],uVar7);
      puVar2[2] = puVar4;
      puVar2[4] = puVar2[4] - uVar7;
      *(uint *)(iVar8 + 4) = uVar7;
      *(uint *)(iVar8 + 0x10) = *(uint *)(iVar8 + 0x10) & 0xfffffffe;
      iVar1 = puVar2[0x11];
      bVar3 = -(puVar2[0x14] == 0);
      puVar9 = (uint *)(iVar8 + 0x20 + uVar7);
      for (uVar6 = iVar1 - uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar9 = CONCAT22(CONCAT11(bVar3,bVar3),CONCAT11(bVar3,bVar3)) & 0x80808080;
        puVar9 = puVar9 + 1;
      }
      for (uVar6 = iVar1 - uVar7 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(byte *)puVar9 = bVar3 & 0x80;
        puVar9 = (uint *)((int)puVar9 + 1);
      }
      FUN_10009800((int *)puVar2[0x10],iVar8);
      if (puVar2[0x1b] == 0) {
        DVar5 = timeGetTime();
        puVar2[0x1b] = DVar5;
        puVar2[0x1d] = uVar7;
      }
      else {
        DVar5 = timeGetTime();
        if ((uint)(puVar2[0x1c] + puVar2[0x1b]) < DVar5) {
          puVar2[0x1b] = DVar5;
          puVar2[0x18] = puVar2[0x18] + puVar2[0x1d];
          puVar2[0x1d] = uVar7;
        }
        else {
          puVar2[0x1d] = puVar2[0x1d] + uVar7;
        }
      }
      puVar2[0x1c] = (int)(((ulonglong)(uint)puVar2[0x1d] * 1000) / (ulonglong)(uint)puVar2[5]);
    }
  }
  return;
}


