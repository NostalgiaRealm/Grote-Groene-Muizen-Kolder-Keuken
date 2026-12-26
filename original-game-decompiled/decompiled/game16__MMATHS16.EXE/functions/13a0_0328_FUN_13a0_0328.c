
/* ==== FUN_13a0_0328 @ 13a0:0328 ==== 
 * signature: undefined __stdcall16far FUN_13a0_0328(void)
 * body: 13a0:0328-13a0:03d6;13a0:03d8-13a0:04ee;13a0:04f0-13a0:0592
 */

void __stdcall16far FUN_13a0_0328(undefined4 *param_1)

{
  byte *pbVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int extraout_DX;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 local_12e [278];
  undefined2 local_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined4 *local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = *param_1;
  uVar9 = (undefined2)((ulong)local_a >> 0x10);
  if ((*(long *)((int)local_a + 0x14) != 0) &&
     (iVar5 = FUN_1250_0d6a(local_12e,unaff_SS,((undefined4 *)param_1)[1],(int)local_a,uVar9),
     iVar5 == 0)) {
    local_6 = (undefined4 *)FUN_14a8_15ae(local_12e,unaff_SS);
    if ((local_6 == (undefined4 *)0x2e444942) || (local_6 == (undefined4 *)0x2e424d50)) {
      local_e = (undefined4 *)CONCAT22(local_a._2_2_,(undefined4 *)((int)local_a + 0x14));
      FUN_13a0_0078((int)&uStack_10 + 1,unaff_SS,0,&local_18,unaff_SS,&uStack_14,unaff_SS,
                    ((undefined4 *)param_1)[1],(int)local_a,local_a._2_2_);
      iVar5 = extraout_DX;
      puVar6 = (undefined4 *)FUN_1138_03ea();
      local_6 = (undefined4 *)CONCAT22(iVar5,puVar6);
      if (iVar5 != 0 || puVar6 != (undefined4 *)0x0) {
        uVar9 = (undefined2)((ulong)local_e >> 0x10);
        puVar7 = (undefined4 *)local_e;
        if (*(int *)(puVar7 + 2) < 0) {
          puVar8 = *(undefined4 **)local_6;
          uVar10 = *(undefined2 *)((int)puVar6 + 2);
          puVar4 = (undefined2 *)puVar7[1];
          puVar6 = (undefined4 *)*puVar4;
          uVar9 = ((undefined2 *)puVar4)[1];
          for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
            puVar3 = puVar8;
            puVar8 = puVar8 + 1;
            puVar2 = puVar6;
            puVar6 = puVar6 + 1;
            *puVar3 = *puVar2;
          }
          *(undefined2 *)puVar8 = *(undefined2 *)puVar6;
        }
        else {
          *(undefined2 *)((int)*local_6 + 4) = *(undefined2 *)(puVar7 + 2);
          uVar10 = (undefined2)((ulong)*local_6 >> 0x10);
          iVar5 = (int)*local_6;
          *(undefined4 *)(iVar5 + 6) = *(undefined4 *)((int)puVar7 + 10);
          *(undefined4 *)(iVar5 + 10) = *(undefined4 *)((int)puVar7 + 0xe);
          *(undefined4 *)((int)*local_6 + 0x2a) = 0;
        }
        *(undefined4 *)*local_6 = *(undefined4 *)*local_e;
        FUN_13a0_0192(0x10000,local_6,local_12e,unaff_SS);
        *(undefined4 *)*local_6 = 0;
        *(undefined4 *)((int)*local_6 + 0x2a) = 0;
        FUN_1080_09e4(local_6);
      }
      if (CONCAT22(uStack_16,local_18) != 0) {
        uVar11 = *(undefined4 *)*(undefined4 *)((int)local_a + 0x18);
        *(undefined4 *)((int)uVar11 + 0x2a) = CONCAT22(uStack_12,uStack_14);
      }
    }
    else if ((local_6 == (undefined4 *)0x2e504354) || (local_6 == (undefined4 *)0x2e504943)) {
      if (*(char *)0x913c == '\0') {
        uStack_12 = 0;
        uStack_10 = 0;
      }
      else {
        FUN_13a0_0078((int)&local_6 + 3,unaff_SS,0,&uStack_12,unaff_SS,&uStack_16,unaff_SS,
                      ((undefined4 *)param_1)[1],local_a);
      }
      FUN_14a8_16e0(0x10000,(int)local_a + 0x1e,&local_e,unaff_SS,(int)local_a + 0x14);
      if (CONCAT22(uStack_10,uStack_12) != 0) {
        uVar11 = *(undefined4 *)*(undefined4 *)((int)local_a + 0x18);
        *(undefined4 *)((int)uVar11 + 0x2a) = CONCAT22(uStack_14,uStack_16);
      }
      if (local_e != (undefined4 *)0x0) {
        uVar13 = 0x5049;
        uVar12 = 0x43540000;
        uVar11 = FUN_1018_045e(local_e);
        FUN_10d8_065e(*local_e,uVar11,uVar12,uVar13);
        iVar5 = FUN_1428_04aa();
        FUN_1308_05b4(local_e);
        if (iVar5 == 0) {
          pbVar1 = (byte *)((int)local_a + 0xc);
          *pbVar1 = *pbVar1 & 0xfb;
          return;
        }
      }
    }
  }
  return;
}


