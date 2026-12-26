
/* ==== FUN_004f4260 @ 004f4260 ==== 
 * signature: undefined __stdcall FUN_004f4260(undefined4 param_1, undefined4 param_2, byte * param_3, uint * param_4)
 * body: 004f4260-004f450e
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_004f4260(undefined4 param_1,undefined4 param_2,byte *param_3,uint *param_4)

{
  char cVar1;
  uint *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  byte bVar5;
  ushort uVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  byte *pbVar10;
  byte local_218 [264];
  undefined4 local_110;
  undefined4 local_10c;
  undefined2 local_108;
  
  local_110 = param_1;
  local_10c = param_2;
  local_108 = 0;
  bVar5 = *param_3;
  do {
    if (bVar5 == 0) {
      FUN_004f41d0(&local_110);
      return;
    }
    bVar5 = *param_3;
    if (bVar5 == 0x5c) {
      bVar5 = param_3[1];
      param_3 = param_3 + 1;
      if (bVar5 == 0x6e) {
        bVar5 = 0xd;
      }
      FUN_004f4210(&local_110,bVar5);
    }
    else if (bVar5 == 0x25) {
      param_3 = param_3 + 1;
      sVar8 = 0;
      bVar5 = *param_3;
      while (((bVar5 != 0 && (bVar5 = *param_3, 0x2f < bVar5)) && (bVar5 < 0x3a))) {
        param_3 = param_3 + 1;
        sVar8 = sVar8 * 10 + (ushort)bVar5 + -0x30;
        bVar5 = *param_3;
      }
LAB_004f430a:
      switch(*param_3) {
      case 0x53:
        sVar9 = 0;
        local_218[0] = 0;
        puVar2 = (uint *)*param_4;
        iVar7 = FUN_00410d10(puVar2);
        cVar1 = *(char *)*puVar2;
        while ((cVar1 != '\0' && (sVar9 < iVar7))) {
          sVar9 = sVar9 + 1;
          FUN_004f4210(&local_110,cVar1);
          cVar1 = *(char *)((int)sVar9 + *puVar2);
        }
        break;
      default:
        local_218[0] = 0;
        local_218[1] = 0x3f;
        break;
      case 100:
      case 0x78:
        if (*param_3 == 0x78) {
          FUN_004f4150(*param_4,local_218);
        }
        else {
          FUN_0041d370(*param_4,local_218);
        }
        break;
      case 0x6c:
        goto switchD_004f431d_caseD_6c;
      case 0x70:
        FUN_00427d00((byte *)*param_4,local_218);
        break;
      case 0x73:
        sVar9 = 0;
        local_218[0] = 0;
        pcVar3 = (char *)*param_4;
        cVar1 = *pcVar3;
        while (cVar1 != '\0') {
          iVar7 = (int)sVar9;
          sVar9 = sVar9 + 1;
          FUN_004f4210(&local_110,pcVar3[iVar7]);
          cVar1 = pcVar3[sVar9];
        }
        break;
      case 0x76:
        local_218[0] = 0;
        puVar4 = (undefined4 *)*param_4;
        FUN_004f41d0(&local_110);
        FUN_004de350(puVar4,param_1,param_2);
      }
      param_4 = param_4 + 1;
      if (local_218[0] == 0xff) {
        pbVar10 = local_218;
        iVar7 = -1;
        do {
          pbVar10 = pbVar10 + 1;
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
        } while (*pbVar10 != 0);
        uVar6 = ~(ushort)iVar7 - 1;
      }
      else {
        uVar6 = (ushort)local_218[0];
      }
      sVar9 = 1;
      if (0 < (short)uVar6) {
        do {
          iVar7 = (int)sVar9;
          sVar9 = sVar9 + 1;
          FUN_004f4210(&local_110,(char)*(undefined4 *)(local_218 + iVar7));
        } while (sVar9 <= (short)uVar6);
      }
      if (local_218[0] == 0xff) {
        pbVar10 = local_218;
        iVar7 = -1;
        do {
          pbVar10 = pbVar10 + 1;
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
        } while (*pbVar10 != 0);
        uVar6 = ~(ushort)iVar7 - 1;
      }
      else {
        uVar6 = (ushort)local_218[0];
      }
      sVar8 = sVar8 - uVar6;
      if (0 < sVar8) {
        do {
          FUN_004f4210(&local_110,0x20);
          sVar8 = sVar8 + -1;
        } while (sVar8 != 0);
      }
    }
    else {
      if (bVar5 == 10) {
        bVar5 = 0xd;
      }
      FUN_004f4210(&local_110,bVar5);
    }
    param_3 = param_3 + 1;
    bVar5 = *param_3;
  } while( true );
switchD_004f431d_caseD_6c:
  param_3 = param_3 + 1;
  goto LAB_004f430a;
}


