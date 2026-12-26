
/* ==== FUN_0043e070 @ 0043e070 ==== 
 * signature: uint * __stdcall FUN_0043e070(uint * param_1, int param_2, int param_3)
 * body: 0043e070-0043e3b0
 */

uint * FUN_0043e070(uint *param_1,int param_2,int param_3)

{
  short sVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  byte *pbVar5;
  ushort uVar6;
  undefined4 unaff_EBP;
  byte *pbVar7;
  uint *puVar8;
  undefined8 uVar9;
  ushort local_2c;
  ushort uStack_2a;
  short sStack_28;
  short sStack_26;
  uint *local_24;
  uint *local_20;
  uint *local_1c;
  int *local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  puVar8 = (uint *)0x0;
  local_1c = (uint *)0x0;
  local_24 = (uint *)0x0;
  local_c = *(undefined4 *)((int)param_1 + 10);
  local_10 = *(undefined4 *)((int)param_1 + 6);
  sStack_28 = *(short *)((int)param_1 + 10) - *(short *)((int)param_1 + 6);
  uVar6 = (short)param_1[3] - (short)param_1[2];
  local_20 = (uint *)0x0;
  uVar9 = FUN_00408540(param_1,(uint *)&DAT_005138c0);
  local_18 = (int *)uVar9;
  if (param_2 != 0) {
    FUN_004109b0((short *)&local_10,-8,-1);
    local_c = CONCAT22(((local_c._2_2_ - local_10._2_2_) + 0xfU & 0xfff0) + local_10._2_2_,
                       (short)local_c);
  }
  uVar3 = FUN_00402160(CONCAT22((short)((uint)unaff_EBP >> 0x10),uVar6),1);
  sStack_26 = (short)uVar3;
  FUN_004141f0(1,local_c._2_2_ - local_10._2_2_,&uStack_2a);
  puVar4 = (uint *)FUN_0040dd10(((int)(short)local_c - (int)(short)local_10) * (int)(short)uStack_2a
                               );
  if (puVar4 != (uint *)0x0) {
    if (param_3 == 0) {
      FUN_004141f0(1,uVar6,&local_2c);
      pbVar7 = (byte *)*puVar4;
LAB_0043e22a:
      if (param_2 == 0) {
        puVar8 = FUN_0043e970(local_10,local_c,0);
        *(uint *)*puVar8 = *puVar4;
        FUN_0043df90(local_18,(int *)*puVar8,local_10,local_c,local_10,local_c);
        *(undefined4 *)*puVar8 = 0x7fff;
        pbVar5 = (byte *)*puVar4;
      }
      else {
        puVar8 = FUN_0043e970(local_10,local_c,1);
        if (puVar8 == (uint *)0x0) goto LAB_0043e35d;
        local_8 = *(int *)((int)param_1 + 6);
        FUN_0043df90(local_18,(int *)*puVar8,local_8,*(undefined4 *)((int)param_1 + 10),local_8,
                     *(undefined4 *)((int)param_1 + 10));
        sVar1 = *(short *)((undefined4 *)*puVar8 + 1);
        FUN_0043e8c0(*(undefined4 *)*puVar8,(undefined2 *)*puVar4,sVar1,uStack_2a,sVar1 / 2,
                     (short)local_c - (short)local_10,0,0,0);
        pbVar5 = (byte *)((short)uStack_2a + 1 + *puVar4);
      }
      if (param_3 == param_2) {
        FUN_00440be0((undefined4 *)pbVar7,local_2c,(undefined4 *)pbVar5,uStack_2a,sStack_28);
      }
      else {
        FUN_0044cb50(pbVar7,local_2c,pbVar5,uStack_2a,sStack_28);
      }
      if ((param_2 != 0) && (param_3 == 0)) {
        FUN_0041ee20(puVar4,(int)sStack_28 * (int)(short)local_2c);
      }
      local_1c = local_20;
      if (param_3 == 0) {
        local_1c = puVar4;
      }
    }
    else {
      local_20 = (uint *)FUN_0040f800();
      if (local_20 != (uint *)0x0) {
        local_8 = (int)sStack_28;
        local_14 = sStack_26 * local_8;
        local_24 = FUN_0040ac10(local_14 + 0x31);
        if (local_24 != (uint *)0x0) {
          puVar2 = (undefined4 *)*local_24;
          *puVar2 = 0x28;
          puVar2[1] = (int)(short)uVar6;
          puVar2[2] = local_8;
          *(undefined2 *)(puVar2 + 3) = 1;
          *(undefined2 *)((int)puVar2 + 0xe) = 1;
          puVar2[4] = 0;
          puVar2[5] = local_14;
          puVar2[6] = 0xaf0;
          puVar2[7] = 0xaf0;
          puVar2[8] = 2;
          puVar2[9] = 0;
          *(undefined1 *)((int)puVar2 + 0x2a) = 0;
          *(undefined1 *)((int)puVar2 + 0x29) = 0;
          *(undefined1 *)(puVar2 + 10) = 0;
          *(undefined1 *)((int)puVar2 + 0x2e) = 0xff;
          *(undefined1 *)((int)puVar2 + 0x2d) = 0xff;
          *(undefined1 *)(puVar2 + 0xb) = 0xff;
          FUN_00434890((int *)local_20,*(undefined4 *)((int)local_18 + 6),
                       *(undefined4 *)((int)local_18 + 10),local_24,0);
          local_2c = -sStack_26;
          pbVar7 = (byte *)((short)local_2c + local_14 + 0x30 + (int)puVar2);
          goto LAB_0043e22a;
        }
      }
    }
  }
  if (puVar8 != (uint *)0x0) {
    if ((*(uint *)*puVar8 & 0xffff0000) != 0) {
      FUN_0040dd20(*(uint *)*puVar8);
    }
    FUN_00413ed0(puVar8);
  }
LAB_0043e35d:
  if ((param_3 != 0) && (puVar4 != (uint *)0x0)) {
    FUN_0040b0f0(puVar4);
    puVar4 = (uint *)0x0;
  }
  if (local_1c == (uint *)0x0) {
    if (local_20 != (uint *)0x0) {
      FUN_004100a0(local_20);
    }
    if (puVar4 != (uint *)0x0) {
      FUN_0040b0f0(puVar4);
    }
    if (local_24 != (uint *)0x0) {
      FUN_0040b0f0(local_24);
    }
  }
  return local_1c;
}


