
/* ==== FUN_004822c0 @ 004822c0 ==== 
 * signature: undefined __stdcall FUN_004822c0(short param_1)
 * body: 004822c0-00482492
 */

void FUN_004822c0(short param_1)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  undefined2 uVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint *puVar8;
  ushort uVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  undefined4 *puVar13;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined4 local_8;
  undefined2 local_4;
  
  sVar3 = FUN_0044f2a0();
  if (sVar3 == 1) {
    puVar5 = FUN_0040ac10(0x26);
    puVar8 = local_8;
    if (puVar5 != (uint *)0x0) {
      *(undefined2 *)*puVar5 = 1;
      FUN_004756c0(8,*puVar5 + 0x14);
      puVar12 = &local_e;
      puVar13 = (undefined4 *)0x0;
      puVar11 = &local_c;
      puVar10 = &local_a;
      uVar4 = FUN_0044f2a0();
      puVar6 = FUN_00454d90(1,uVar4,puVar10,puVar11,puVar12,puVar13);
      *(uint **)(*puVar5 + 2) = puVar6;
      puVar8 = local_8;
      if (puVar6 != (uint *)0x0) {
        uVar1 = *puVar6;
        uVar9 = (*(short *)(uVar1 + 10) - *(short *)(uVar1 + 6)) * (*(ushort *)(uVar1 + 4) & 0x3fff)
        ;
        uVar1 = (uint)uVar9;
        puVar13 = FUN_0040ac10(uVar1);
        *(undefined4 **)(*puVar5 + 6) = puVar13;
        puVar8 = local_8;
        if (*(undefined4 **)(*puVar5 + 6) != (undefined4 *)0x0) {
          *(undefined4 *)*puVar6 = **(undefined4 **)(*puVar5 + 6);
          uVar7 = FUN_0040dd10(uVar1);
          *(undefined4 *)(*puVar5 + 10) = uVar7;
          *(undefined2 *)(*puVar5 + 0xe) = 0xffff;
          uVar7 = FUN_0040dd10(uVar1);
          *(undefined4 *)(*puVar5 + 0x10) = uVar7;
          *(undefined4 *)(*puVar5 + 0x1c) = 0;
          iVar2 = DAT_005193e0;
          uVar1 = *puVar5;
          *(undefined4 *)(uVar1 + 0x20) = *(undefined4 *)(DAT_005193e0 + 0xf2);
          *(undefined2 *)(uVar1 + 0x24) = *(undefined2 *)(iVar2 + 0xf6);
          FUN_004756c0(uVar9,**(undefined4 **)(*puVar5 + 6));
          puVar8 = puVar5;
        }
      }
    }
  }
  else {
    FUN_00453240(8);
    uVar4 = FUN_0044f2a0();
    local_8 = (uint *)CONCAT22(local_8._2_2_,uVar4);
    uVar4 = FUN_0044f2a0();
    local_8 = (uint *)CONCAT22(uVar4,(undefined2)local_8);
    local_4 = FUN_0044f2a0();
    puVar8 = thunk_FUN_0044a560();
    FUN_0048f0e0(puVar8,&local_8);
  }
  if (param_1 == 0x12) {
    FUN_00481660();
    FUN_004759b0((undefined4 *)(DAT_00512fec + 0x20),puVar8);
    FUN_0044b380(puVar8);
    DAT_00514184 = puVar8;
    return;
  }
  if (param_1 == 0x13) {
    FUN_004816b0();
    FUN_004759b0((undefined4 *)(DAT_00512fec + 0x3a),puVar8);
    FUN_0044bba0(puVar8);
    DAT_00514188 = puVar8;
    return;
  }
  if (param_1 == 0x14) {
    FUN_00481700();
    FUN_004759b0((undefined4 *)(DAT_00512fec + 0x3e),puVar8);
    FUN_0044abb0(puVar8);
    DAT_0051418c = puVar8;
    return;
  }
  return;
}


