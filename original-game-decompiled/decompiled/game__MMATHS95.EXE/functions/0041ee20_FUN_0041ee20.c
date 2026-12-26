
/* ==== FUN_0041ee20 @ 0041ee20 ==== 
 * signature: uint __stdcall FUN_0041ee20(undefined4 * param_1, uint param_2)
 * body: 0041ee20-0041f09b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0041ee20(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  short *psVar2;
  ushort *puVar3;
  HGLOBAL pvVar4;
  LPVOID pvVar5;
  undefined4 *puVar6;
  ushort uVar7;
  
  psVar2 = DAT_005145b8;
  *DAT_005145b8 = 0;
  if (param_1 == (undefined4 *)0x0) {
    *DAT_005145b8 = -0x6d;
    goto LAB_0041f089;
  }
  if (*(uint *)((int)param_1 + 10) == param_2) {
    return CONCAT31((int3)((uint)psVar2 >> 8),1);
  }
  if ((HGLOBAL)param_1[1] == (HGLOBAL)0x0) {
    if (((((byte)DAT_00518034 & 8) == 0) || ((int)param_2 < 0)) || (DAT_0051870c <= (int)param_2)) {
      pvVar4 = FUN_00412910(0x42,param_2);
      param_1[1] = pvVar4;
      *param_1 = 0xffff;
    }
    else {
      puVar3 = FUN_0040a430(DAT_0050e8a4,param_2,1);
      *param_1 = puVar3;
      if (puVar3 == (ushort *)0x0) {
        *DAT_005145b8 = -0x6c;
      }
      else {
        param_1[1] = 0xffff;
        *(byte *)((int)param_1 + 9) = *(byte *)((int)param_1 + 9) | 0x10;
      }
    }
LAB_0041f03f:
    FUN_0040abe0(param_1);
  }
  else if ((*(ushort *)(param_1 + 2) & 0x1000) == 0) {
    if (((((byte)DAT_00518034 & 8) == 0) || ((int)param_2 < 0)) || (DAT_0051870c <= (int)param_2)) {
      if (1 < ((byte)*(ushort *)(param_1 + 2) & 0x3f)) {
        GlobalUnlock((HGLOBAL)param_1[1]);
      }
      pvVar4 = FUN_00442340((HGLOBAL)param_1[1],param_2,0x42);
      uVar1 = *param_1;
      *param_1 = 0xffff;
      if (param_2 == 0) {
        *(ushort *)(param_1 + 2) = (*(ushort *)(param_1 + 2) & 0xffc0) + 1;
      }
      else {
        if (pvVar4 == (HGLOBAL)0x0) {
          *param_1 = uVar1;
          psVar2 = DAT_005145b8;
          *DAT_005145b8 = -0x6c;
          return (uint)psVar2 & 0xffffff00;
        }
        param_1[1] = pvVar4;
        if (((byte)*(undefined2 *)(param_1 + 2) & 0x3f) < 2) goto LAB_0041f03f;
        pvVar5 = GlobalLock(pvVar4);
        *param_1 = pvVar5;
      }
    }
    else {
      puVar3 = FUN_0040a430(DAT_0050e8a4,param_2,1);
      psVar2 = DAT_005145b8;
      if (puVar3 == (ushort *)0x0) {
        *DAT_005145b8 = -0x6c;
        return (uint)psVar2 & 0xffffff00;
      }
      puVar6 = GlobalLock((HGLOBAL)param_1[1]);
      *param_1 = puVar6;
      if (puVar6 != (undefined4 *)0x0) {
        FUN_00414aa0(puVar6,(undefined4 *)puVar3,param_2);
        GlobalUnlock((HGLOBAL)param_1[1]);
      }
      FUN_0041f1b0((HGLOBAL)param_1[1]);
      *param_1 = puVar3;
      param_1[1] = 0xffff;
      *(byte *)((int)param_1 + 9) = *(byte *)((int)param_1 + 9) | 0x10;
    }
  }
  else if (((int)param_2 < 0) || (DAT_0051870c <= (int)param_2)) {
    puVar6 = (undefined4 *)*param_1;
    pvVar4 = FUN_00412910(0x42,param_2);
    param_1[1] = pvVar4;
    *param_1 = 0xffff;
    if (param_1[1] == 0) {
      param_1[1] = 0xffff;
      *param_1 = puVar6;
      param_2 = *(uint *)((int)param_1 + 10);
      *DAT_005145b8 = -0x6c;
    }
    else {
      uVar7 = *(ushort *)(param_1 + 2) & 0xefff;
      *(ushort *)(param_1 + 2) = uVar7;
      if (((byte)uVar7 & 0x3f) < 2) {
        *(ushort *)(param_1 + 2) = uVar7 | 2;
      }
      pvVar5 = GlobalLock((HGLOBAL)param_1[1]);
      *param_1 = pvVar5;
      if (puVar6 != (undefined4 *)0x0) {
        FUN_00414aa0(puVar6,(undefined4 *)*param_1,*(uint *)((int)param_1 + 10));
        FUN_0040a2c0((uint)puVar6);
      }
    }
  }
  else {
    puVar3 = FUN_00421a40((ushort *)*param_1,param_2,1);
    if (puVar3 == (ushort *)0x0) {
      if (param_2 != 0) {
        param_2 = *(uint *)((int)param_1 + 10);
        *DAT_005145b8 = -0x6c;
      }
    }
    else {
      *param_1 = puVar3;
    }
  }
  if ((param_1[1] == 0) && (param_2 != 0)) {
    *DAT_005145b8 = -0x6c;
  }
  else {
    _DAT_005186e0 = _DAT_005186e0 + (param_2 - *(int *)((int)param_1 + 10));
    *(uint *)((int)param_1 + 10) = param_2;
  }
LAB_0041f089:
  return CONCAT31((int3)((uint)DAT_005145b8 >> 8),*DAT_005145b8 == 0);
}


