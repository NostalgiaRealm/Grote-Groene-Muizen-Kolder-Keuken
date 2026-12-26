
/* ==== FUN_00429d40 @ 00429d40 ==== 
 * signature: int __stdcall FUN_00429d40(byte * param_1, int * param_2, int param_3)
 * body: 00429d40-00429f71
 */

int FUN_00429d40(byte *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  byte *pbVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  byte *pbVar8;
  undefined4 local_348;
  undefined2 local_344;
  undefined4 local_340;
  undefined2 local_33c;
  byte local_338 [264];
  int local_230 [70];
  int local_118 [70];
  
  if (DAT_005104a0 != (int *)0x0) {
    if (param_2 == (int *)0x0) {
      param_2 = local_118;
    }
    uVar1 = FUN_0042a000(DAT_005104a0,
                         *(int *)(*DAT_0051a670 + -0x146 +
                                 *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166),local_338);
    if ((char)uVar1 == '\0') {
      FUN_00429fd0(DAT_005104a0,0,local_338);
    }
    piVar6 = &DAT_005104b0;
    piVar7 = param_2;
    for (iVar4 = 0x45; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar7 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 1;
    }
    *(short *)piVar7 = (short)*piVar6;
    FUN_00427cc0(local_230,local_338,2);
    FUN_004294d0(local_230);
    FUN_00429780(local_230,param_1);
    FUN_00427a30(local_230,local_338);
    FUN_004294d0(param_2);
    pbVar2 = (byte *)FUN_0042a0b0(local_230);
    FUN_00429570(param_2,pbVar2);
    iVar4 = FUN_00429f80(DAT_005104a0,local_338);
    if (iVar4 != -1) {
      return iVar4;
    }
    FUN_0042af00(local_230,local_338);
    if (local_338[0] == 0xff) {
      pbVar2 = local_338;
      uVar5 = 0xffffffff;
      do {
        pbVar2 = pbVar2 + 1;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
      } while (*pbVar2 != 0);
      uVar5 = ~uVar5 - 1;
    }
    else {
      uVar5 = (uint)local_338[0];
    }
    for (; (0 < (int)uVar5 && (local_338[uVar5] != 0x2e)); uVar5 = uVar5 - 1) {
    }
    if (uVar5 == 0) {
      local_340 = DAT_0051a5e0;
      local_33c = DAT_0051a5e4;
      local_348 = DAT_0051a5d8;
      local_344 = DAT_0051a5dc;
      pbVar2 = (byte *)&local_340;
      if (param_3 != 0) {
        pbVar2 = (byte *)&local_348;
      }
      if (local_338[0] == 0xff) {
        pbVar8 = local_338;
        iVar4 = -1;
        do {
          pbVar8 = pbVar8 + 1;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
        } while (*pbVar8 != 0);
        uVar3 = ~(ushort)iVar4 - 1;
      }
      else {
        uVar3 = (ushort)local_338[0];
      }
      FUN_00437850(pbVar2,uVar3 + 1,local_338);
      FUN_004294d0(local_230);
      FUN_00429780(local_230,local_338);
      FUN_00427a30(local_230,local_338);
      FUN_004294d0(param_2);
      pbVar2 = (byte *)FUN_0042a0b0(local_230);
      FUN_00429570(param_2,pbVar2);
      iVar4 = FUN_00429f80(DAT_005104a0,local_338);
      return iVar4;
    }
  }
  return -1;
}


