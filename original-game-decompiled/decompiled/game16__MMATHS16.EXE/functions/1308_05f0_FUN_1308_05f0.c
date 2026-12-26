
/* ==== FUN_1308_05f0 @ 1308:05f0 ==== 
 * signature: undefined __cdecl16far FUN_1308_05f0(void)
 * body: 1308:05f0-1308:0712;1308:0714-1308:095b
 */

void __cdecl16far FUN_1308_05f0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int extraout_DX;
  int extraout_DX_00;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  iVar6 = (int)*(undefined4 *)&DAT_1610_2944;
  *(undefined4 *)0x6040 = *(undefined4 *)(iVar6 + 0x30);
  *(undefined4 *)0x6044 = *(undefined4 *)(iVar6 + 0x34);
  *(undefined2 *)0x6048 = *(undefined2 *)(iVar6 + 0x38);
  *(undefined2 *)0x6052 = *(undefined2 *)(iVar6 + 0x42);
  *(undefined2 *)0x6054 = *(undefined2 *)(iVar6 + 0x44);
  *(undefined1 *)0x6056 = *(undefined1 *)(iVar6 + 0x46);
  *(undefined2 *)0x6058 = *(undefined2 *)(iVar6 + 0x48);
  *(undefined2 *)0x605a = *(undefined2 *)(iVar6 + 0x4a);
  *(undefined4 *)0x605c = *(undefined4 *)(iVar6 + 0x4c);
  *(undefined4 *)0x6060 = *(undefined4 *)(iVar6 + 0x50);
  *(undefined4 *)0x6064 = *(undefined4 *)(iVar6 + 0x54);
  *(undefined2 *)0x6068 = *(undefined2 *)(iVar6 + 0x58);
  uVar9 = *(undefined2 *)((int)(undefined4 *)&DAT_1610_2944 + 2);
  if (*(int *)(iVar6 + 6) < 0) {
    uVar3 = *(undefined2 *)&DAT_1610_1e24;
    *(undefined2 *)0x606c = *(undefined2 *)(iVar6 + 0xe);
    iVar7 = *(int *)((int)(undefined4 *)&DAT_1610_2944 + 2);
    *(undefined4 *)0x6072 = *(undefined4 *)(iVar6 + 0x24);
    *(undefined2 *)0x6076 = *(undefined2 *)(iVar6 + 0x28);
    iVar6 = *(int *)&DAT_1610_2944;
    *(undefined4 *)0x6078 = *(undefined4 *)(iVar6 + 0x2a);
    *(undefined2 *)0x607c = *(undefined2 *)(iVar6 + 0x2e);
    iVar6 = (int)*(undefined4 *)&DAT_1610_2944;
    *(undefined2 *)0x606a = *(undefined2 *)(iVar6 + 0xc);
    *(undefined4 *)0x606e = *(undefined4 *)(iVar6 + 0x20);
    iVar4 = FUN_10f0_0226(0x1610);
    local_6 = CONCAT22(iVar7,iVar4);
    iVar6 = 0;
    if (iVar7 != 0 || iVar4 != 0) {
      FUN_12c0_0000(iVar4,iVar7,*(undefined4 *)&DAT_1610_07d8);
      *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x20) = local_6;
      iVar6 = extraout_DX;
    }
    *(undefined4 *)0x607e = *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x3a);
    iVar4 = FUN_10f0_0226();
    iVar7 = 0;
    if (iVar6 != 0 || iVar4 != 0) {
      FUN_12c0_0000(iVar4,iVar6,*(undefined4 *)&DAT_1610_07dc);
      uVar9 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
      iVar7 = (int)*(undefined4 *)&DAT_1610_2944;
      *(int *)(iVar7 + 0x3a) = iVar4;
      *(int *)(iVar7 + 0x3c) = iVar6;
      iVar7 = extraout_DX_00;
    }
    *(undefined4 *)0x6082 = *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x3e);
    iVar6 = FUN_10f0_0226();
    if (iVar7 != 0 || iVar6 != 0) {
      FUN_12c0_0000(iVar6,iVar7,*(undefined4 *)&DAT_1610_07e0);
      uVar9 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
      iVar4 = (int)*(undefined4 *)&DAT_1610_2944;
      *(int *)(iVar4 + 0x3e) = iVar6;
      *(int *)(iVar4 + 0x40) = iVar7;
    }
  }
  else {
    uVar9 = *(undefined2 *)&DAT_1610_1e24;
    uVar3 = *(undefined2 *)((int)(undefined4 *)&DAT_1610_2944 + 2);
    *(undefined4 *)0x6030 = *(undefined4 *)(iVar6 + 0x20);
    *(undefined4 *)0x6034 = *(undefined4 *)(iVar6 + 0x24);
    iVar6 = *(int *)&DAT_1610_2944;
    *(undefined4 *)0x6038 = *(undefined4 *)(iVar6 + 0x28);
    *(undefined4 *)0x603c = *(undefined4 *)(iVar6 + 0x2c);
    iVar6 = *(int *)&DAT_1610_2944;
    *(undefined4 *)0x604a = *(undefined4 *)(iVar6 + 0x3a);
    *(undefined4 *)0x604e = *(undefined4 *)(iVar6 + 0x3e);
  }
  uVar9 = *(undefined2 *)&DAT_1610_1e24;
  uVar3 = *(undefined2 *)((int)(undefined4 *)&DAT_1610_07f2 + 2);
  puVar5 = (undefined4 *)(*(int *)&DAT_1610_07f2 + 10);
  puVar8 = (undefined4 *)0x6086;
  for (iVar6 = 0xb; iVar6 != 0; iVar6 = iVar6 + -1) {
    puVar2 = puVar8;
    puVar8 = puVar8 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  iVar6 = (int)*(undefined4 *)&DAT_1610_07f2;
  *(undefined2 *)0x60b2 = *(undefined2 *)(iVar6 + 0x36);
  *(undefined2 *)0x60b4 = *(undefined2 *)(iVar6 + 0x3a);
  *(undefined2 *)0x60b6 = *(undefined2 *)(iVar6 + 0x3c);
  *(undefined4 *)0x60b8 = *(undefined4 *)(iVar6 + 0xf2);
  *(undefined4 *)0x60bc = *(undefined4 *)(iVar6 + 0xfa);
  *(undefined2 *)0x60c0 = *(undefined2 *)(iVar6 + 0x102);
  *(undefined2 *)0x60c2 = *(undefined2 *)(iVar6 + 0x104);
  *(undefined1 *)0x60c4 = *(undefined1 *)(iVar6 + 0x108);
  *(undefined1 *)0x60c5 = *(undefined1 *)(iVar6 + 0x109);
  *(undefined2 *)0x60c6 = *(undefined2 *)(iVar6 + 0x10a);
  *(undefined4 *)0x60c8 = *(undefined4 *)(iVar6 + 0x10c);
  *(undefined2 *)0x60cc = *(undefined2 *)(iVar6 + 0x130);
  *(undefined2 *)0x60ce = *(undefined2 *)(iVar6 + 0x132);
  *(undefined2 *)0x60d0 = *(undefined2 *)(iVar6 + 0x134);
  FUN_1090_02b0(0);
  *(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x104) = 0;
  FUN_1140_0b24();
  FUN_1098_05d0();
  FUN_1098_09ba();
  FUN_10a0_1790();
  FUN_1098_09ea();
  *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x4c) = 0;
  return;
}


