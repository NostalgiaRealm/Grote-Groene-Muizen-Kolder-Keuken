
/* ==== FUN_004aa8e0 @ 004aa8e0 ==== 
 * signature: HGLOBAL __stdcall FUN_004aa8e0(undefined4 * param_1)
 * body: 004aa8e0-004aaa09
 */

HGLOBAL FUN_004aa8e0(undefined4 *param_1)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  HGLOBAL local_10;
  undefined4 *local_4;
  
  local_10 = (HGLOBAL)0x0;
  sVar3 = *(short *)(param_1 + 2);
  FUN_0043ebe0(param_1);
  sVar2 = 1;
  if (-1 >= sVar3) {
    sVar2 = *(short *)(*(int *)param_1[1] + 0x20);
  }
  puVar4 = FUN_00416c50(sVar2);
  if (puVar4 != (uint *)0x0) {
    puVar1 = (uint *)*puVar4;
    if (-1 < sVar3) {
      *(ushort *)(puVar1 + 1) = *(ushort *)(param_1 + 2) | 0x8000;
      uVar5 = *(undefined4 *)((int)param_1 + 0xe);
      *(undefined4 *)((int)puVar1 + 6) = *(undefined4 *)((int)param_1 + 10);
      *(undefined4 *)((int)puVar1 + 10) = uVar5;
      *puVar1 = param_1[1];
    }
    else {
      puVar10 = *(uint **)param_1[1];
      puVar12 = puVar1;
      for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar12 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar12 = puVar12 + 1;
      }
      *(short *)puVar12 = (short)*puVar10;
    }
    uVar5 = FUN_0041e710(puVar1,(undefined4 *)((int)puVar1 + 6),0x32);
    if ((char)uVar5 != '\0') {
      puVar6 = (undefined4 *)FUN_0042b530((int *)puVar4,&local_4);
      sVar3 = FUN_004aab40((int)puVar6);
      uVar11 = (uint)(short)(sVar3 + 0x28);
      uVar7 = FUN_004aab60((int)puVar6);
      local_10 = GlobalAlloc(0x42,uVar7 + uVar11);
      if (local_10 != (HGLOBAL)0x0) {
        puVar8 = GlobalLock(local_10);
        if (puVar8 != (undefined4 *)0x0) {
          FUN_00414aa0(puVar6,puVar8,uVar11);
          FUN_00414aa0(local_4,(undefined4 *)((int)puVar8 + uVar11),uVar7);
          GlobalUnlock(local_10);
        }
      }
    }
    puVar6 = (undefined4 *)*puVar4;
    *puVar6 = 0;
    *(undefined4 *)((int)puVar6 + 0x2a) = 0;
    FUN_00413ed0(puVar4);
  }
  FUN_0043ed00();
  return local_10;
}


