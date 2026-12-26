
/* ==== FUN_004c69a0 @ 004c69a0 ==== 
 * signature: short __stdcall FUN_004c69a0(int * param_1, char param_2, undefined4 * param_3)
 * body: 004c69a0-004c6c58
 */

short FUN_004c69a0(int *param_1,char param_2,undefined4 *param_3)

{
  int *piVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint uVar7;
  size_t sVar8;
  int iVar9;
  byte *pbVar10;
  undefined1 auStack_120 [2];
  short local_11e;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined2 local_110;
  undefined2 local_10e;
  undefined4 local_10c;
  byte local_108 [264];
  
  *param_3 = 0;
  if ((int *)*param_1 != (int *)0x0) {
    local_11e = *(short *)(*(int *)*param_1 + 8);
    puVar5 = (uint *)FUN_004f3ef0(0xc,local_11e << 2,0);
    if (puVar5 == (uint *)0x0) {
      return -0x6c;
    }
    sVar2 = 1;
    if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
      do {
        iVar9 = (int)sVar2;
        uStack_11c = iVar9 * 4 + -3;
        local_108[1] = 0;
        piVar1 = (int *)(*(int *)*param_1 + -4 + iVar9 * 0x18);
        local_108[0] = 0;
        if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
          FUN_00427d00(*(byte **)*piVar1,local_108);
        }
        if (local_108[0] == 0xff) {
          pbVar10 = local_108;
          uVar7 = 0xffffffff;
          do {
            pbVar10 = pbVar10 + 1;
            if (uVar7 == 0) break;
            uVar7 = uVar7 - 1;
          } while (*pbVar10 != 0);
          sVar8 = ~uVar7 - 1;
        }
        else {
          sVar8 = (size_t)local_108[0];
        }
        if (0 < (int)sVar8) {
          if (local_108[0] == 0xff) {
            pbVar10 = local_108;
            uVar7 = 0xffffffff;
            do {
              pbVar10 = pbVar10 + 1;
              if (uVar7 == 0) break;
              uVar7 = uVar7 - 1;
            } while (*pbVar10 != 0);
            uVar7 = ~uVar7 - 1;
          }
          else {
            uVar7 = (uint)local_108[0];
          }
          sVar8 = uVar7 + 2;
        }
        sVar3 = FUN_00431a20(puVar5,(short)uStack_11c,local_108,sVar8);
        if (sVar3 == 0) {
          local_108[1] = 0;
          local_108[0] = 0;
          uStack_11c = iVar9 * 4 + -2;
          if (((undefined4 *)piVar1[1] != (undefined4 *)0x0) && (param_2 != '\0')) {
            FUN_00427d00(*(byte **)piVar1[1],local_108);
          }
          if (local_108[0] == 0xff) {
            pbVar10 = local_108;
            uVar7 = 0xffffffff;
            do {
              pbVar10 = pbVar10 + 1;
              if (uVar7 == 0) break;
              uVar7 = uVar7 - 1;
            } while (*pbVar10 != 0);
            sVar8 = ~uVar7 - 1;
          }
          else {
            sVar8 = (size_t)local_108[0];
          }
          if (0 < (int)sVar8) {
            if (local_108[0] == 0xff) {
              pbVar10 = local_108;
              uVar7 = 0xffffffff;
              do {
                pbVar10 = pbVar10 + 1;
                if (uVar7 == 0) break;
                uVar7 = uVar7 - 1;
              } while (*pbVar10 != 0);
              uVar7 = ~uVar7 - 1;
            }
            else {
              uVar7 = (uint)local_108[0];
            }
            sVar8 = uVar7 + 2;
          }
          sVar3 = FUN_00431a20(puVar5,(short)uStack_11c,local_108,sVar8);
          if (sVar3 == 0) {
            FUN_00421b20(*(undefined2 *)((int)piVar1 + 0xe));
            sVar3 = FUN_00431a20(puVar5,sVar2 * 4 + -1,auStack_120,2);
            goto LAB_004c6b66;
          }
        }
        else {
LAB_004c6b66:
          if (sVar3 != 0) goto LAB_004c6c4e;
          uVar6 = FUN_0042a500(sVar2);
          local_114._2_2_ = (undefined2)((uint)uVar6 >> 0x10);
          *(undefined2 *)(piVar1 + 4) = local_114._2_2_;
          local_114 = uVar6;
          uVar6 = FUN_004a29a0(sVar2);
          local_118._2_2_ = (undefined2)((uint)uVar6 >> 0x10);
          *(undefined2 *)((int)piVar1 + 0x12) = local_118._2_2_;
          local_118 = uVar6;
          local_110 = FUN_00421b20((short)piVar1[4]);
          local_10e = FUN_00421b20(*(undefined2 *)((int)piVar1 + 0x12));
          local_10c = FUN_00421bc0(piVar1[2]);
          sVar3 = FUN_00431a20(puVar5,(short)(iVar9 << 2),&local_110,8);
        }
        if (sVar3 != 0) {
LAB_004c6c4e:
          FUN_004f3fb0(puVar5);
          return sVar3;
        }
        sVar2 = sVar2 + 1;
      } while (sVar2 <= *(short *)(*(int *)*DAT_005125f0 + 8));
    }
    uVar7 = *puVar5;
    uVar4 = FUN_00421b20(0);
    *(undefined2 *)(uVar7 + 4) = uVar4;
    uVar4 = FUN_00421b20(local_11e);
    *(undefined2 *)(uVar7 + 6) = uVar4;
    uVar4 = FUN_00421b20(4);
    *(undefined2 *)(uVar7 + 8) = uVar4;
    uVar4 = FUN_00421b20(0);
    *(undefined2 *)(uVar7 + 10) = uVar4;
    FUN_004f3fc0((int *)puVar5);
    *param_3 = puVar5;
  }
  return 0;
}


