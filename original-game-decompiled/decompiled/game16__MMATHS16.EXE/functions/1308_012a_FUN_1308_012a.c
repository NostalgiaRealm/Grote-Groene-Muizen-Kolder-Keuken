
/* ==== FUN_1308_012a @ 1308:012a ==== 
 * signature: undefined __stdcall16far FUN_1308_012a(void)
 * body: 1308:012a-1308:0176;1308:0178-1308:03c7
 */

undefined4 * __stdcall16far FUN_1308_012a(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  code *pcVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 extraout_DX;
  undefined2 uVar8;
  undefined4 *puVar9;
  undefined2 *puVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined4 local_14;
  undefined2 local_10;
  undefined4 local_e;
  code *local_a;
  code *local_8;
  undefined2 *local_6;
  
  lVar4 = *(long *)((int)*(undefined4 *)&DAT_1610_2944 + 0x68);
  if (lVar4 == 0) {
    pcVar5 = (code *)((char *)s_ReverseMaskSrcCopyPV32Bit_1610_03b5 + 0x13);
    local_8 = (code *)0x1308;
  }
  else {
    uVar11 = (undefined2)((ulong)lVar4 >> 0x10);
    pcVar5 = (code *)*(undefined2 *)((int)lVar4 + 0x30);
    local_8 = (code *)*(undefined2 *)((int)lVar4 + 0x32);
  }
  local_e = (undefined4 *)FUN_1130_05c4(10);
  if (local_e == (undefined4 *)0x0) {
    local_e._0_2_ = (undefined4 *)0x0;
    local_e._2_2_ = 0;
  }
  else {
    local_6 = (undefined2 *)*local_e;
    uVar11 = (undefined2)((ulong)local_6 >> 0x10);
    puVar10 = (undefined2 *)local_6;
    *local_6 = 10;
    *(undefined4 *)(puVar10 + 1) = *param_1;
    *(undefined4 *)(puVar10 + 3) = ((undefined4 *)param_1)[1];
    local_a = pcVar5;
    FUN_11a8_01ee(10,puVar10,uVar11);
    *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x5c) = local_e;
    FUN_1248_0d98(0,0);
    local_10 = 0x11;
    FUN_1148_173e(&local_10,unaff_SS);
    (*local_a)(0x1148,2,&local_10);
    local_10 = 0x2ff;
    FUN_1148_173e(&local_10,unaff_SS);
    (*local_a)(0x1148,2,&local_10);
    local_10 = 0xc00;
    FUN_1148_173e(&local_10,unaff_SS);
    (*local_a)(0x1148,2,&local_10);
    local_28 = 0xffffffff;
    local_22 = *(undefined2 *)((int)(undefined4 *)param_1 + 2);
    local_24 = 0;
    local_1e = *(undefined2 *)param_1;
    local_20 = 0;
    local_1a = *(undefined2 *)((int)(undefined4 *)param_1 + 6);
    local_1c = 0;
    local_16 = *(undefined2 *)((undefined4 *)param_1 + 1);
    local_18 = 0;
    local_14 = 0;
    FUN_1148_1ae8(0x18,&local_28,unaff_SS);
    (*local_a)(0x1148,0x18,&local_28);
    FUN_1308_0000();
    *(undefined2 *)0x90ba = 1;
    FUN_1368_0846(1,1,0x90c2,0x1608);
    uVar11 = *(undefined2 *)&DAT_1610_1e1e;
    uVar1 = *(undefined4 *)0x90c2;
    *(undefined4 *)0x90c6 = uVar1;
    *(undefined4 *)0x90a0 = uVar1;
    *(undefined2 *)0x90a4 = 8;
    puVar9 = (undefined4 *)0x9080;
    for (iVar7 = 2; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar3 = puVar9;
      puVar9 = puVar9 + 1;
      *puVar3 = 0xffffffff;
    }
    puVar10 = (undefined2 *)0x9088;
    for (iVar7 = 4; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar2 = puVar10;
      puVar10 = puVar10 + 1;
      *puVar2 = 0xffff;
    }
    uVar8 = extraout_DX;
    uVar6 = FUN_10f0_0226();
    uVar11 = *(undefined2 *)&DAT_1610_1e1e;
    *(undefined2 *)0x9094 = uVar6;
    *(undefined2 *)0x9096 = uVar8;
    **(undefined2 **)*(undefined4 *)0x9094 = 0;
    uVar1 = *(undefined4 *)*(undefined4 *)0x9094;
    puVar9 = (undefined4 *)((int)uVar1 + 0x14);
    for (iVar7 = 2; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar3 = puVar9;
      puVar9 = puVar9 + 1;
      *puVar3 = 0xffffffff;
    }
    uVar6 = FUN_10f0_0226();
    uVar11 = *(undefined2 *)&DAT_1610_1e1e;
    *(undefined2 *)0x9090 = uVar6;
    *(undefined2 *)0x9092 = uVar8;
    **(undefined2 **)*(undefined4 *)0x9090 = 0;
    uVar1 = *(undefined4 *)*(undefined4 *)0x9090;
    puVar9 = (undefined4 *)((int)uVar1 + 0x14);
    for (iVar7 = 2; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar3 = puVar9;
      puVar9 = puVar9 + 1;
      *puVar3 = 0;
    }
    uVar6 = FUN_10f0_0226();
    uVar11 = *(undefined2 *)&DAT_1610_1e1e;
    *(undefined2 *)0x9098 = uVar6;
    *(undefined2 *)0x909a = uVar8;
    **(undefined2 **)*(undefined4 *)0x9098 = 0;
    uVar1 = *(undefined4 *)*(undefined4 *)0x9098;
    puVar9 = (undefined4 *)((int)uVar1 + 0x14);
    for (iVar7 = 2; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar3 = puVar9;
      puVar9 = puVar9 + 1;
      *puVar3 = 0xffffffff;
    }
    uVar11 = *(undefined2 *)&DAT_1610_1e1e;
    *(undefined4 *)0x90b2 = *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x10);
    *(undefined4 *)0x90d2 = 0x21;
    *(undefined2 *)0x90d6 = 0x1e;
    *(undefined2 *)0x90d8 = 0;
    puVar10 = (undefined2 *)0x90da;
    for (iVar7 = 3; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar2 = puVar10;
      puVar10 = puVar10 + 1;
      *puVar2 = 0;
    }
    puVar10 = (undefined2 *)0x90e0;
    for (iVar7 = 3; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar2 = puVar10;
      puVar10 = puVar10 + 1;
      *puVar2 = 0xffff;
    }
    *(undefined2 *)0x90d0 = 0x8000;
    FUN_1308_1146();
    FUN_1368_0142();
  }
  return (undefined4 *)CONCAT22(local_e._2_2_,(undefined4 *)local_e);
}


