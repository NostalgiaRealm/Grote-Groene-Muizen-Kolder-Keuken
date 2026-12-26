
/* ==== FUN_11d0_0ed2 @ 11d0:0ed2 ==== 
 * signature: undefined __stdcall16far FUN_11d0_0ed2(void)
 * body: 11d0:0ed2-11d0:0f3e;11d0:0f40-11d0:101c;11d0:101e-11d0:1094;11d0:1096-11d0:10ce;11d0:10d0-11d0:1142;11d0:1144-11d0:11ea
 */

int __stdcall16far
FUN_11d0_0ed2(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
             int param_5,undefined4 param_6)

{
  byte *pbVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  undefined4 local_9e;
  undefined4 local_9a;
  undefined4 *local_96;
  undefined4 local_92 [33];
  long local_e;
  long local_a;
  undefined2 local_4;
  
  *param_1 = 0;
  puVar6 = (undefined4 *)0x86f0;
  local_96 = (undefined4 *)0x86f0;
  puVar10 = local_92;
  for (iVar8 = 0x21; iVar8 != 0; iVar8 = iVar8 + -1) {
    puVar3 = puVar10;
    puVar10 = puVar10 + 1;
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar3 = *puVar2;
  }
  FUN_1120_0e94(0x84,0x86f0,0x1608);
  local_9a = (undefined4 *)CONCAT22(DAT_1610_2118,(undefined4 *)0x86f2);
  *(undefined4 *)0x86f2 = param_6;
  cVar5 = FUN_11d0_0310();
  uVar7 = DAT_1610_2118;
  if (cVar5 == '\0') {
    FUN_14f8_2bfa();
  }
  else {
    *(char *)0x8773 =
         '\x01' - ((*(byte *)((int)*(undefined4 *)*(undefined4 *)0x87b0 + 0x26) & 0x20) == 0);
    local_9e = (undefined4 *)CONCAT22(uVar7,(undefined4 *)0x86f8);
    piVar4 = (int *)*(undefined4 *)0x86f8;
    iVar8 = *piVar4;
    local_4 = ((int *)piVar4)[1];
    *(undefined2 *)(iVar8 + 0x30) = 0xffff;
    *(undefined2 *)(iVar8 + 0x2a) = param_3;
    *(undefined4 *)(iVar8 + 0x2c) = param_2;
    *(undefined4 *)(iVar8 + 0x26) = param_4;
    *(undefined2 *)(iVar8 + 0x16) = 0xffff;
    *(undefined2 *)(iVar8 + 0x18) = 0xffff;
    if ((*(byte *)(iVar8 + 0x26) & 1) != 0) {
      *(undefined4 *)(iVar8 + 0x1a) = *(undefined4 *)((int)param_6 + 4);
    }
    FUN_11d0_14c8(*local_9e,*(undefined4 *)0x87b0);
    if ((*(byte *)((int)*(undefined4 *)*local_9e + 0x26) & 0x10) != 0) {
      FUN_14f8_1e9c();
    }
    cVar5 = '\x01' - ((*(byte *)((int)*(undefined4 *)*local_9e + 0x27) & 4) == 0);
    local_4 = CONCAT11(cVar5,(undefined1)local_4);
    if (param_5 == -1) {
      FUN_11d0_0e38(1);
    }
    else {
      FUN_14f8_1d54((int)cVar5,param_5);
      if (local_4._1_1_ != '\0') {
        FUN_11d0_0e38(1);
        pbVar1 = (byte *)((int)*(undefined4 *)*local_9e + 0x26);
        *pbVar1 = *pbVar1 & 0xfd;
      }
LAB_11d0_1048:
      do {
        if (DAT_1608_86f0 != 0) break;
        FUN_11d0_12d0(&local_e,unaff_SS);
        if (local_e != 0) {
          if ((local_e == 8) && (0x2a < local_a)) {
            cVar5 = FUN_14f8_1d30((undefined2)local_a,param_5);
            if (cVar5 != '\0') {
              FUN_11d0_0e38(0x10001);
              goto LAB_11d0_1048;
            }
            if ((param_5 == 0x3b) && (((local_a == 0x3f || (local_a == 0x8d)) || (local_a == 0x40)))
               ) {
              FUN_11e8_09e6(&local_e,unaff_SS);
              break;
            }
            if ((param_5 != 0x3b) && (local_a == 0x40)) {
              FUN_14f8_1c54();
              goto LAB_11d0_1048;
            }
            if (local_a != 0x43) {
              if (local_a == 0xdf) {
                uVar11 = (undefined2)((ulong)*(undefined4 *)*local_9e >> 0x10);
                iVar8 = (int)*(undefined4 *)*local_9e;
                uVar7 = FUN_14f8_1652(0,*(undefined2 *)(iVar8 + 0x42),*(undefined4 *)0x8710);
                *(undefined2 *)(iVar8 + 0x42) = uVar7;
              }
              else {
                if (local_a != 0x1c6) goto LAB_11d0_1144;
                uVar11 = (undefined2)((ulong)*(undefined4 *)*local_9e >> 0x10);
                iVar8 = (int)*(undefined4 *)*local_9e;
                uVar7 = FUN_14f8_1652(0,*(undefined2 *)(iVar8 + 0x3c),*(undefined4 *)0x870c);
                *(undefined2 *)(iVar8 + 0x3c) = uVar7;
              }
            }
          }
          else {
LAB_11d0_1144:
            FUN_1058_0a96(local_e,local_a);
            if (*(char *)0x8773 == '\0') {
              FUN_14f8_2bfa();
            }
          }
        }
        FUN_11d0_1206(*local_9a);
        cVar5 = FUN_11d0_11ec(*local_9a);
      } while (cVar5 == '\0');
    }
    if ((DAT_1608_86f0 == 0) && (FUN_11d0_094c(), DAT_1608_86f0 == 0)) {
      *param_1 = *local_9e;
      *local_9e = 0;
    }
  }
  FUN_11d0_0090();
  iVar8 = DAT_1608_86f0;
  local_4 = DAT_1608_86f0;
  puVar10 = local_92;
  for (iVar9 = 0x21; iVar9 != 0; iVar9 = iVar9 + -1) {
    puVar3 = local_96;
    local_96 = local_96 + 1;
    puVar2 = puVar10;
    puVar10 = puVar10 + 1;
    *puVar3 = *puVar2;
  }
  return iVar8;
}


