
/* ==== FUN_004ebab0 @ 004ebab0 ==== 
 * signature: undefined __stdcall FUN_004ebab0(int * param_1)
 * body: 004ebab0-004ebd96
 */

void FUN_004ebab0(int *param_1)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined3 extraout_var;
  HMENU pHVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  ushort uVar8;
  uint uVar9;
  byte *pbVar10;
  char *pcVar11;
  byte abStackY_8529 [32721];
  short local_532;
  short local_530;
  ushort local_52e;
  undefined2 uStack_52c;
  undefined2 uStack_52a;
  byte local_528 [264];
  byte local_420;
  char local_41f;
  byte local_318;
  char local_317 [263];
  byte local_210 [264];
  undefined4 local_108;
  
  uStack_52c = 0;
  uStack_52a = 0;
  FUN_004f3460();
  FUN_0042b010((int *)(DAT_005125f0 + 0x9a));
  FUN_004eeba0((undefined4 *)(DAT_005125f0 + 0x9e));
  uVar3 = FUN_004eeb50();
  *(undefined4 *)(DAT_005125f0 + 0x9e) = uVar3;
  if (*(int *)(DAT_005125f0 + 0x9e) != 0) {
    if (param_1 != (int *)0x0) {
      FUN_00451970((byte *)&local_108,0x108,2);
      if ((byte)local_108 == 0xff) {
        iVar5 = -1;
        pcVar11 = (char *)((int)&local_108 + 1);
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar1 != '\0');
        local_52e = ~(ushort)iVar5 - 1;
      }
      else {
        local_52e = (ushort)(byte)local_108;
      }
      local_532 = 1;
      if (0 < *(short *)(*param_1 + 0x5e)) {
        uVar9 = (uint)local_108 & 0xffff;
        pHVar4 = local_108;
LAB_004ebb83:
        FUN_004ab510(&local_420,param_1,local_532 + -1);
        FUN_004f3810(&local_420,1,local_52e,local_210);
        bVar2 = FUN_0042a1d0((byte *)&local_108,local_210);
        if ((short)CONCAT31(extraout_var,bVar2) == 0) {
          FUN_004f3780(&local_420,1,local_52e);
          FUN_004ab5a0(&local_420);
          if (local_41f == '@') {
            local_41f = '\x14';
          }
          iVar5 = FUN_00448380(*(int **)(DAT_005125f0 + 0x9e));
          local_530 = 1;
          uVar8 = (short)(iVar5 + 0x60) << 8;
          uVar9 = (uint)uVar8;
          pHVar4 = (HMENU)FUN_004f3370();
          if (pHVar4 == (HMENU)0x0) {
            return;
          }
          uVar3 = FUN_004eec60(pHVar4,uVar8);
          uStack_52c = (undefined2)uVar3;
          uStack_52a = (undefined2)((uint)uVar3 >> 0x10);
          FUN_004eec40(*(uint **)(DAT_005125f0 + 0x9e));
          FUN_004f34c0((UINT_PTR)pHVar4,0,(int)&local_420);
        }
        else if (CONCAT22(uStack_52a,uStack_52c) != 0) {
          FUN_004eb910(&local_420,param_1,*(short *)(*param_1 + 0x5e + local_532 * 2),local_528,
                       &local_318);
          sVar7 = 2;
          do {
            if (local_528[0] == 0xff) {
              pbVar10 = local_528;
              uVar6 = 0xffffffff;
              do {
                pbVar10 = pbVar10 + 1;
                if (uVar6 == 0) break;
                uVar6 = uVar6 - 1;
              } while (*pbVar10 != 0);
              uVar6 = ~uVar6 - 1;
            }
            else {
              uVar6 = (uint)local_528[0];
            }
            iVar5 = (int)sVar7;
            if ((int)uVar6 < iVar5) goto LAB_004ebce4;
            if ((local_528[iVar5] == 0xc3) && (local_528[iVar5 + -1] == 0x21)) {
              local_528[iVar5] = 0x12;
            }
            sVar7 = sVar7 + 1;
          } while( true );
        }
        goto LAB_004ebd45;
      }
    }
LAB_004ebd5b:
    uVar3 = FUN_004f3400();
    *(undefined4 *)(DAT_005125f0 + 0x9a) = uVar3;
    FUN_004c6450();
    DAT_0051261c = 1;
    DAT_00512614 = *(undefined2 *)(DAT_005125f0 + 0x3b6);
  }
  return;
LAB_004ebce4:
  FUN_004f3380(pHVar4,local_530 + (short)uVar9,local_528);
  if (local_318 == 0xff) {
    iVar5 = -1;
    pcVar11 = local_317;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar8 = ~(ushort)iVar5 - 1;
  }
  else {
    uVar8 = (ushort)local_318;
  }
  FUN_004eecc0((uint *)CONCAT22(uStack_52a,uStack_52c),local_530 + -1,local_317,
               (int)(short)(uVar8 + 1));
  local_530 = local_530 + 1;
LAB_004ebd45:
  local_532 = local_532 + 1;
  if (*(short *)(*param_1 + 0x5e) < local_532) goto LAB_004ebd5b;
  goto LAB_004ebb83;
}


