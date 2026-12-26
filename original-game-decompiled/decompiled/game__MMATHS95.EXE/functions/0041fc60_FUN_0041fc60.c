
/* ==== FUN_0041fc60 @ 0041fc60 ==== 
 * signature: undefined __stdcall FUN_0041fc60(void)
 * body: 0041fc60-0041fe7a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041fc60(void)

{
  byte *pbVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  short sVar5;
  ushort *puVar6;
  uint uVar7;
  int *piVar8;
  ushort uVar9;
  char cVar10;
  ushort local_a;
  int local_8;
  undefined4 *local_4;
  
  iVar2 = DAT_005108dc;
  uVar7 = _DAT_0051087c;
  pbVar1 = (byte *)(*DAT_005108e0 + DAT_005108dc);
  uVar9 = (ushort)*pbVar1;
  DAT_005108dc = DAT_005108dc + 1;
  if ((DAT_005108f6 & 0x40) == 0) {
    uVar9 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005108e0 + DAT_005108dc));
    DAT_005108dc = iVar2 + 2;
  }
  FUN_0040e3a0();
  puVar6 = FUN_0041f3e0(uVar9,uVar7,'\0');
  if (DAT_005108fc == 0) {
    if (puVar6 != (ushort *)0x0) {
      if (*(int *)puVar6 == 3) {
        bVar3 = FUN_00443c60(*(undefined4 **)(puVar6 + 2));
        if (!bVar3) {
          return;
        }
        puVar6 = FUN_0041f3e0(uVar9,uVar7,'\0');
        if (*(int *)puVar6 != 3) {
          return;
        }
        if (*(int *)(puVar6 + 2) != DAT_00510954) {
          return;
        }
        puVar6[0] = 2;
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar6[3] = 0;
        return;
      }
      if (*(int *)puVar6 == -6) {
        uVar7 = FUN_004219c0(uVar9,uVar7);
        FUN_004da430(*(undefined4 **)(puVar6 + 2),(short)uVar7);
        return;
      }
    }
    if ((*(byte *)(*DAT_005108e0 + 0x26) & 8) == 0) {
      puVar6 = FUN_0040ff10(DAT_0051088c,
                            (ushort)*(undefined4 *)
                                     (*DAT_0051086c + DAT_0051087c * -8 + 4 + DAT_00510874),'\x01',
                            &local_a);
      DAT_0051094c = local_a;
    }
    else {
      cVar10 = '\0';
      cVar4 = '\0';
      sVar5 = FUN_00424250((ushort)*(undefined4 *)
                                    (*DAT_0051086c + DAT_0051087c * -8 + 4 + DAT_00510874));
      puVar6 = FUN_0044a1e0(sVar5,cVar4,cVar10);
    }
    if (puVar6 == (ushort *)0x0) {
      FUN_004de000(0x32);
      return;
    }
    local_8 = *(int *)puVar6;
    local_4 = *(undefined4 **)(puVar6 + 2);
    FUN_00410bf0(&local_8);
    piVar8 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
    *piVar8 = local_8;
    piVar8[1] = (int)local_4;
    uVar7 = FUN_004219c0(uVar9,uVar7);
    DAT_00510928 = (short)uVar7;
    if ((local_8 == 6) &&
       (cVar4 = (**(code **)(*(int *)*local_4 + 4))
                          (local_4,CONCAT22((short)((uint)(DAT_00510928 * 7) >> 0x10),
                                            *(undefined2 *)
                                             (*DAT_005108a4 + 0x18 + DAT_00510928 * 0xe))),
       cVar4 != '\0')) {
      return;
    }
    (**(code **)(*DAT_005108a4 + 0x14 + DAT_00510928 * 0xe))();
  }
  return;
}


