
/* ==== FUN_00418da0 @ 00418da0 ==== 
 * signature: undefined __stdcall FUN_00418da0(int * param_1)
 * body: 00418da0-004191c2
 */

void FUN_00418da0(int *param_1)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  int iVar5;
  ushort uVar6;
  bool bVar7;
  short local_20;
  short sStack_1e;
  short local_1c;
  short sStack_1a;
  uint local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  short local_8;
  short sStack_6;
  uint local_4;
  
  uVar4 = FUN_0040ec10((short)*(char *)(param_1[3] + 0xe));
  if ((char)uVar4 != '\0') {
    local_18 = *(uint *)param_1[2];
    local_14 = ((uint *)param_1[2])[1];
    iVar5 = *param_1;
    uVar6 = *(byte *)(iVar5 + 1) & 0x3f;
    local_10 = local_18;
    local_c = local_14;
    if ((DAT_00512ab0 == '\0') || ((*(byte *)(iVar5 + 0x16) & 0x10) == 0)) {
      if (uVar6 == 0x21) {
        if (DAT_00512ab0 != '\0') {
          FUN_00423970((undefined4 *)&DAT_005125e8);
        }
      }
      else if (uVar6 == 0x23) {
        if (DAT_00512ab0 != '\0') {
          FUN_00423970((undefined4 *)&DAT_00512668);
        }
      }
      else if (uVar6 == 0x24) {
        uVar6 = 1;
      }
    }
    else {
      if ((uVar6 == 0x24) || (bVar7 = uVar6 == 1, uVar6 = 0x20, bVar7)) {
        uVar6 = 0x60;
      }
      FUN_004417c0((ushort)*(byte *)(iVar5 + 0x15));
    }
    FUN_004191f0();
    uVar3 = _local_8;
    if (((uVar6 == 1) || (uVar6 == 2)) || (bVar7 = true, uVar6 == 3)) {
      bVar7 = false;
    }
    sStack_6 = (short)(local_18 >> 0x10);
    _local_8 = uVar3;
    switch(param_1[5]) {
    case 7:
      iVar5 = param_1[3];
      if (*(char *)(iVar5 + 0x1a) != '\0') {
        local_4 = local_14;
        _local_8 = CONCAT22(sStack_6 + *(char *)(iVar5 + 0x1a),
                            *(char *)(iVar5 + 0x1a) + (short)local_18);
        FUN_004222c0(&local_8);
        local_14 = CONCAT22(local_14._2_2_ - *(char *)(iVar5 + 0x1a),
                            (short)local_14 - *(char *)(iVar5 + 0x1a));
        uVar3 = _local_8;
      }
      _local_8 = uVar3;
      cVar1 = *(char *)(iVar5 + 0x18);
      if (cVar1 != '\0') {
        FUN_0041cb30((short)cVar1,(short)cVar1);
        FUN_004237a0((short *)&local_18);
        FUN_004109b0((short *)&local_18,(short)*(char *)(iVar5 + 0x18),
                     (short)*(char *)(iVar5 + 0x18));
        FUN_0041cb30(1,1);
      }
      if (*(char *)(iVar5 + 0x1b) == '\x01') {
        local_14 = CONCAT22(local_14._2_2_ + -0x10,(short)local_14);
      }
      uVar3 = _local_8;
      if (((*(char *)(iVar5 + 0x19) != '\0') || (uVar6 == 0)) && (bVar7)) {
        if (DAT_00512580 != '\0') {
          FUN_004021b0((uint *)(param_1[3] + 0x1e));
        }
        uVar6 = 1;
        FUN_00414320(&DAT_00510f12);
        FUN_00421c30((short *)&local_18);
        uVar3 = _local_8;
      }
      break;
    case 8:
      local_1c = (short)local_14;
      sStack_1a = (short)(local_14 >> 0x10);
      local_20 = (short)local_18;
      sStack_1e = sStack_6;
      if (bVar7) {
        if (DAT_00512580 != '\0') {
          FUN_004021b0((uint *)(param_1[3] + 0x1e));
          uVar3 = _local_8;
        }
        _local_8 = uVar3;
        FUN_004109b0((short *)&local_18,1,0);
        FUN_0048d4d0((short *)&local_18,9,9);
        FUN_004109b0((short *)&local_18,-1,0);
        uVar3 = _local_8;
        if (DAT_00512580 != '\0') {
          FUN_00408070();
          uVar3 = _local_8;
        }
      }
      _local_8 = uVar3;
      FUN_0048d470((short *)&local_18,9,9);
      uVar3 = _local_8;
      break;
    case 9:
    case 10:
      local_20 = (short)local_10;
      sStack_1e = (short)(local_10 >> 0x10);
      local_1c = (short)local_c;
      sStack_1a = (short)(local_c >> 0x10);
      if (bVar7) {
        if (DAT_00512580 != '\0') {
          FUN_004021b0((uint *)(param_1[3] + 0x1e));
        }
        FUN_00421c30((short *)&local_10);
        if (DAT_00512580 != '\0') {
          FUN_00408070();
        }
      }
      FUN_0049a680(&local_20);
      if (param_1[5] == 9) {
        FUN_004237a0(&local_20);
        uVar3 = _local_8;
      }
      else {
        FUN_0044edf0(&local_20);
        uVar3 = _local_8;
      }
    }
    _local_8 = uVar3;
    FUN_0041a8c0(param_1[3],param_1[5],&local_10,(short *)&local_18);
    if (((DAT_00512580 == '\0') || ((uVar6 != 1 && (uVar6 != 0x24)))) ||
       (*(char *)(param_1[3] + 0x30) < '\x01')) {
      FUN_0041a740(param_1[3],1,&local_18,uVar6);
    }
    else {
      FUN_0049a590(param_1[3],1,&local_18);
    }
    if (*(char *)(param_1[3] + 0x1b) == '\x01') {
      FUN_004d0570(param_1[3],&local_10);
    }
    iVar5 = FUN_004178a0(*(int **)(DAT_005125f0 + 0x8a),
                         (int)*(short *)(*param_1 + 2) << 0x10 | (int)*(short *)(*param_1 + 4));
    if (iVar5 != 0) {
      if (param_1[5] == 9) {
        sVar2 = *(short *)(DAT_005125f0 + 900);
        if (sVar2 == 0) {
          FUN_004156d0(sStack_1e + 1,local_20 + 1);
          FUN_0043b340(sStack_1a + -1,local_1c + -1);
          FUN_004156d0(sStack_1e,local_1c + -1);
          FUN_0043b340(sStack_1a + -1,local_20);
        }
        else if (sVar2 == 1) {
          FUN_004109b0(&local_20,2,2);
          FUN_004222c0(&local_20);
        }
        else if (sVar2 == 2) {
          FUN_004222c0(&local_20);
        }
      }
      else if (param_1[5] == 10) {
        FUN_004109b0(&local_20,3,3);
        FUN_0043c7e0(&local_20);
      }
    }
    FUN_0041aaf0(param_1[4],*(ushort *)((int)param_1 + 0x1a));
  }
  return;
}


