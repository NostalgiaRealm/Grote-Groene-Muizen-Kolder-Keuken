
/* ==== FUN_00454f80 @ 00454f80 ==== 
 * signature: uint __stdcall FUN_00454f80(int param_1, int param_2, int param_3)
 * body: 00454f80-00455433
 */

uint FUN_00454f80(int param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  undefined4 *puVar4;
  HGLOBAL pvVar5;
  LPVOID pvVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  ushort local_44e;
  short sStack_44c;
  ushort local_44a;
  short local_448;
  short local_446;
  short local_444;
  short local_442;
  undefined2 local_440;
  short sStack_43e;
  code *local_43c;
  code *local_438;
  int local_434;
  ushort local_430 [2];
  undefined4 local_42c;
  short local_428;
  undefined4 local_424;
  short sStack_420;
  undefined4 local_41c;
  short sStack_418;
  undefined4 local_414;
  short sStack_410;
  undefined4 local_40c;
  short local_406;
  undefined4 local_400;
  undefined4 auStack_3fc [255];
  
  if (param_1 != 0) {
    FUN_00453240(4);
  }
  sVar1 = FUN_0044f2a0();
  if (sVar1 < 1) {
    puVar10 = FUN_00454d90((uint)(param_1 == 0),sVar1,&local_446,&local_44e,&local_448,&local_400);
  }
  else {
    local_40c = (LPVOID)CONCAT22(local_40c._2_2_,sVar1);
    puVar10 = (uint *)0x0;
    FUN_00453210();
    local_448 = 1;
  }
  FUN_00453210();
  FUN_00453210();
  FUN_0041ba90((short *)local_430,(short *)&DAT_005141c8,(short *)&DAT_00514168);
  if ((*(int *)(DAT_00512fec + 0x68) == 0) ||
     (local_43c = *(code **)(*(int *)(DAT_00512fec + 0x68) + 0x20), local_43c == (code *)0x0)) {
    local_43c = FUN_0044f750;
  }
  local_414 = local_424;
  local_41c = local_42c;
  local_444 = FUN_0044f2a0();
  if ((local_444 == 0x40) && (*(short *)(DAT_00512fec + 6) < 0)) {
    puVar4 = (undefined4 *)(DAT_00512fec + 2);
    if (((byte)((ushort)*(undefined2 *)(DAT_00512fec + 6) >> 8) & 0xc0) == 0xc0) {
      puVar4 = *(undefined4 **)*puVar4;
    }
    if ((*(short *)(puVar4 + 1) < 0) && (8 < *(short *)(puVar4 + 8))) {
      local_444 = 0;
    }
  }
  if (param_3 != 0) {
    sVar2 = FUN_0044f2a0();
    if ((ushort)(sVar2 - 2U) != 0) {
      FUN_00453240((uint)(ushort)(sVar2 - 2U));
    }
  }
  if (sVar1 < 1) {
    uVar7 = *puVar10;
    uVar3 = *(ushort *)(uVar7 + 4) & 0x3fff;
    if (param_1 == 0) {
      if (local_44e != 8) {
        uVar3 = (ushort)((uint)((int)(short)uVar3 << 3) / (uint)local_44e);
      }
    }
    else {
      uVar3 = (ushort)((uint)(int)(short)uVar3 / (uint)(local_44e >> 3));
    }
    local_434 = CONCAT22(local_434._2_2_,uVar3);
    local_44a = *(short *)(uVar7 + 10) - *(short *)(uVar7 + 6);
    iVar8 = (int)(short)uVar3;
    local_438 = (code *)(int)(short)local_44a;
    uVar7 = iVar8 * (int)local_438 * 4;
    if ((0x4000 - iVar8) * 4 < (int)uVar7) {
      uVar9 = (int)(0x4000 / (longlong)iVar8) - 1;
      sVar1 = (short)uVar9;
      uVar7 = iVar8 * sVar1 * 4;
      local_442 = (short)((((int)(short)local_42c - (int)(short)local_430[0]) * (int)sVar1) /
                         ((int)(short)local_424 - (int)local_428));
      local_424 = CONCAT22(local_424._2_2_,local_428 + sVar1);
      local_42c = CONCAT22(local_42c._2_2_,local_442 + local_430[0]);
      if (((short)local_414 <= (short)(local_428 + sVar1)) ||
         ((short)local_41c <= (short)(local_442 + local_430[0]))) {
        local_424 = CONCAT22(local_424._2_2_,(short)local_414);
        local_42c = CONCAT22(local_42c._2_2_,(short)local_41c);
      }
    }
    else {
      uVar9 = (uint)local_44a;
    }
    pvVar5 = FUN_00412910(2,uVar7);
    local_440 = SUB42(pvVar5,0);
    sStack_43e = (short)((uint)pvVar5 >> 0x10);
    if (pvVar5 == (HGLOBAL)0x0) {
      FUN_004fd0d8(0x514120);
    }
    uVar7 = 0;
    puVar4 = GlobalLock(local_43c);
    local_448 = 0;
    if (0 < local_446) {
      local_430[0] = (local_430[0] | 0xe000) << 2;
      do {
        if (local_434 < (int)(short)uVar9 + (int)local_448) {
          uVar9 = (uint)(ushort)(local_446 - local_448);
        }
        sVar1 = (short)uVar9;
        if (param_2 == 0) {
          if (local_44a == 8) {
            uVar7 = FUN_0044f690((int)auStack_3fc,sStack_44c,sVar1,puVar4,uVar7,param_3);
          }
          else {
            uVar7 = FUN_00482970(auStack_3fc,sStack_44c,sVar1,puVar4,uVar7,local_44a,param_3);
          }
        }
        else if (local_44a == 0x20) {
          uVar7 = FUN_00482840(CONCAT22(local_440,local_442),local_444,sStack_44c,sVar1,
                               (undefined1 *)puVar4,uVar7);
        }
        else if (local_44a == 0x10) {
          uVar7 = FUN_004826c0(CONCAT22(local_440,local_442),local_444,sStack_44c,sVar1,
                               (undefined1 *)puVar4,uVar7);
        }
        *(undefined2 *)(*puVar10 + 0x10) = 1;
        *(undefined2 *)(*puVar10 + 0x22) = 4;
        *(undefined2 *)(*puVar10 + 0x24) = 8;
        *(undefined2 *)(*puVar10 + 0x1e) = 0x10;
        *(undefined2 *)(*puVar10 + 0x20) = 0x20;
        *(ushort *)(*puVar10 + 4) = local_430[0];
        *(undefined4 **)*puVar10 = puVar4;
        if (((short)local_424 <= sStack_420) && ((short)local_42c <= local_428)) {
          (*local_438)(*puVar10,&local_424,&local_42c,local_440,0);
        }
        local_424 = CONCAT22(local_424._2_2_,sStack_420);
        local_42c = CONCAT22(local_42c._2_2_,local_428);
        sStack_420 = sStack_420 + sVar1;
        local_428 = local_428 + sStack_43e;
        *(short *)(*puVar10 + 6) = *(short *)(*puVar10 + 6) + sVar1;
        if ((sStack_410 <= sStack_420) || (sStack_418 <= local_428)) {
          sStack_420 = sStack_410;
          local_428 = sStack_418;
        }
        local_448 = local_448 + sVar1;
      } while (local_448 < local_446);
    }
  }
  else {
    sVar2 = local_406 - local_40c._2_2_;
    pvVar5 = FUN_00412910(2,(int)sVar2 * (int)sVar1);
    local_440 = SUB42(pvVar5,0);
    sStack_43e = (short)((uint)pvVar5 >> 0x10);
    if (pvVar5 == (HGLOBAL)0x0) {
      FUN_004fd0d8(0x514120);
    }
    pvVar6 = GlobalLock(local_43c);
    uVar7 = FUN_00482c10(param_3,sVar1,sVar2,(uint)pvVar6);
    local_40c = pvVar6;
    (*local_438)(&local_40c,&local_424,&local_42c,local_440,0);
  }
  GlobalUnlock(local_43c);
  FUN_0041f1b0(local_43c);
  if (puVar10 != (uint *)0x0) {
    FUN_00413ed0(puVar10);
  }
  return uVar7;
}


