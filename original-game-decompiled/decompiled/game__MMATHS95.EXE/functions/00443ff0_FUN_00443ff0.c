
/* ==== FUN_00443ff0 @ 00443ff0 ==== 
 * signature: undefined __stdcall FUN_00443ff0(uint * param_1, uint * param_2)
 * body: 00443ff0-004441b3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00443ff0(uint *param_1,uint *param_2)

{
  ushort uVar1;
  bool bVar2;
  short sVar3;
  ushort *puVar4;
  undefined4 uVar5;
  uint *puVar6;
  int *piVar7;
  void *_Dst;
  int local_10;
  int local_c;
  int local_8 [2];
  
  puVar6 = *(uint **)(*param_2 + 8);
  DAT_00510922 = *(undefined4 *)(*param_2 + 4);
  while( true ) {
    if (DAT_0051087c < 1) {
      FUN_004ddfe0(0x19);
      return;
    }
    piVar7 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
    local_10 = *piVar7;
    local_c = piVar7[1];
    bVar2 = FUN_00443950(&local_10);
    if (!bVar2) {
      FUN_004ddfb0(0xb);
      return;
    }
    uVar1 = (ushort)local_c;
    puVar4 = FUN_0040ff10(puVar6,(ushort)local_c,'\0',(ushort *)0x0);
    if (puVar4 != (ushort *)0x0) break;
    uVar5 = FUN_00443e70(local_8,(int)(short)uVar1,param_1,(int *)param_2);
    sVar3 = (short)uVar5;
    if (sVar3 == 0) {
      FUN_004106f0((int *)0x0);
      return;
    }
    if (sVar3 == 1) {
      FUN_004106f0(local_8);
      return;
    }
    if (sVar3 != 3) {
      return;
    }
    piVar7 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
    FUN_0040eb40(*piVar7,(uint *)piVar7[1]);
    _Dst = (void *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
    FID_conflict__memcpy(_Dst,(void *)((int)_Dst + 8),DAT_0051087c * 8 - 8);
    _DAT_0051087c = _DAT_0051087c + -1;
    DAT_00510874 = DAT_00510874 + -8;
  }
  DAT_00510926 = (undefined2)*(undefined4 *)(puVar4 + 2);
  if (param_1 == (uint *)0x0) {
    puVar6 = *(uint **)(*param_2 + 0xc);
    if (puVar6 != (uint *)0x0) goto LAB_00444182;
    puVar6 = (uint *)FUN_00442f90();
    *(uint **)(*param_2 + 0xc) = puVar6;
  }
  else {
    puVar6 = *(uint **)(*param_1 + 8);
    param_2 = param_1;
  }
  if (puVar6 == (uint *)0x0) {
    DAT_005108f8 = 2;
    DAT_0051092a = puVar6;
    return;
  }
LAB_00444182:
  puVar4 = FUN_0040ff10(puVar6,0x3d,'\x01',(ushort *)0x0);
  if (puVar4 != (ushort *)0x0) {
    puVar4[0] = 3;
    puVar4[1] = 0;
    *(uint **)(puVar4 + 2) = param_2;
  }
  DAT_0051092a = puVar6;
  DAT_005108f8 = 2;
  return;
}


