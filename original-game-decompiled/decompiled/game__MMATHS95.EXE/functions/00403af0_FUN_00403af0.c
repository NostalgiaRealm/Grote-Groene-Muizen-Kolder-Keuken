
/* ==== FUN_00403af0 @ 00403af0 ==== 
 * signature: undefined __stdcall FUN_00403af0(char param_1, int param_2, uint * param_3, uint * param_4, uint * param_5)
 * body: 00403af0-00403e8f
 */

void FUN_00403af0(char param_1,int param_2,uint *param_3,uint *param_4,uint *param_5)

{
  uint *puVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  ushort *puVar6;
  bool bVar7;
  undefined8 uVar8;
  int local_44;
  undefined8 local_40;
  undefined8 local_38;
  uint local_30 [12];
  
  if ((*(ushort *)(param_2 + 0x16f8) & 0x10) != 0) {
    *(ushort *)(param_2 + 0x16f8) = *(ushort *)(param_2 + 0x16f8) & 0xffef;
    FUN_00406e00((ushort *)&DAT_00512ab2);
  }
  FUN_004044d0(param_2 + 0x648,local_30,'\0','\0');
  FUN_004044d0(param_2 + 0xc78,local_30 + 2,'\0','\0');
  local_30[2] = local_30[2] & ~*(uint *)(param_2 + 0x1444);
  local_30[3] = local_30[3] & ~*(uint *)(param_2 + 0x1448);
  if (param_1 != '\0') {
    FUN_00403730(param_2);
  }
  local_30[0] = local_30[0] & ~*(uint *)(param_2 + 0x1444);
  local_30[1] = local_30[1] & ~*(uint *)(param_2 + 0x1448);
  FUN_004045d0(param_2 + 0x648,param_2 + 0xc78,(uint *)&local_40);
  local_40 = CONCAT44(local_40._4_4_ & ~*(uint *)(param_2 + 0x1448),
                      (uint)local_40 & ~*(uint *)(param_2 + 0x1444));
  local_38 = FUN_004046c0((uint *)(param_2 + 0x12ec),(uint *)&local_40);
  if (DAT_00512670 == '\0') {
    cVar2 = FUN_00423960();
    if (cVar2 == '\0') goto LAB_00403bf4;
  }
  local_40 = FUN_00404690((uint *)&local_40,(uint *)(param_2 + 0x1484));
LAB_00403bf4:
  if (((uint)local_38 != 0) || (local_38._4_4_ != 0)) {
    uVar5 = 6;
    local_30[0] = local_30[0] & ~(uint)local_38;
    local_30[1] = local_30[1] & ~local_38._4_4_;
    local_30[2] = local_30[2] & ~(uint)local_38;
    local_30[3] = local_30[3] & ~local_38._4_4_;
    do {
      bVar7 = false;
      if (uVar5 < 0x40) {
        bVar7 = (*(uint *)((int)&local_38 + ((uVar5 & 0xffffffe7) >> 3)) & 1 << ((byte)uVar5 & 0x1f)
                ) != 0;
      }
      if (bVar7) {
        FUN_00401de0((short)uVar5,0xf,0,param_2,(int *)(local_30 + 4));
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x36);
  }
  uVar5 = 0x35;
  puVar6 = (ushort *)(param_2 + 0x12a0);
  pbVar4 = (byte *)(param_2 + 0xae1);
  local_44 = param_2 + 0x16d0;
  *param_4 = 0;
  param_4[1] = 0;
  do {
    bVar7 = false;
    bVar3 = (byte)uVar5;
    if (uVar5 < 0x40) {
      bVar7 = (*(uint *)((int)&local_40 + ((uVar5 & 0xffffffe7) >> 3)) & 1 << (bVar3 & 0x1f)) != 0;
    }
    if (bVar7) {
      bVar7 = false;
      if (uVar5 < 0x40) {
        bVar7 = (*(uint *)((int)local_30 + ((uVar5 & 0xffffffe7) >> 3)) & 1 << (bVar3 & 0x1f)) != 0;
      }
      if (bVar7) {
        if (DAT_005125b8 == '\0') {
LAB_00403d5f:
          FUN_00406e00(puVar6 + -0x318);
          goto LAB_00403d6b;
        }
        if ((*pbVar4 & 0x40) == 0) {
          bVar7 = false;
          if (uVar5 < 0x40) {
            bVar7 = (*(uint *)(((uVar5 & 0xffffffe7) >> 3) + 0x144c + param_2) & 1 << (bVar3 & 0x1f)
                    ) != 0;
          }
          if ((!bVar7) || ((*(byte *)(local_44 + 1) & 0x80) == 0)) goto LAB_00403d5f;
        }
        if (uVar5 < 0x40) {
          puVar1 = (uint *)(((uVar5 & 0xffffffe7) >> 3) + (int)param_4);
          *puVar1 = *puVar1 | 1 << (bVar3 & 0x1f);
          goto LAB_00403d6b;
        }
LAB_00403d70:
        bVar7 = false;
      }
      else {
LAB_00403d6b:
        if (0x3f < uVar5) goto LAB_00403d70;
        bVar7 = (*(uint *)((int)local_30 + ((uVar5 & 0xffffffe7) >> 3) + 8) & 1 << (bVar3 & 0x1f))
                != 0;
      }
      if ((bVar7) && ((DAT_005125b8 == '\0' || ((pbVar4[0x630] & 0x40) == 0)))) {
        bVar7 = false;
        if (uVar5 < 0x40) {
          bVar7 = (*(uint *)(((uVar5 & 0xffffffe7) >> 3) + 0x147c + param_2) & 1 << (bVar3 & 0x1f))
                  != 0;
        }
        if (((!bVar7) || (*(short *)(pbVar4 + 0x631) != *(short *)(pbVar4 + 1))) ||
           (*(short *)(pbVar4 + 3) != *(short *)(pbVar4 + 0x633))) {
          FUN_00406e00(puVar6);
        }
      }
    }
    puVar6 = puVar6 + -4;
    pbVar4 = pbVar4 + -0x18;
    local_44 = local_44 + -0xc;
    uVar5 = uVar5 - 1;
    if (uVar5 < 6) {
      uVar8 = FUN_004046c0(local_30,param_4);
      *(undefined8 *)param_3 = uVar8;
      if (((uint)local_38 != 0) || (local_38._4_4_ != 0)) {
        uVar8 = FUN_00404690(param_3,(uint *)&local_38);
        *(undefined8 *)param_3 = uVar8;
        uVar8 = FUN_00404690(param_4,(uint *)&local_38);
        *(undefined8 *)param_4 = uVar8;
        local_40 = FUN_00404690((uint *)&local_40,(uint *)&local_38);
      }
      *param_5 = (uint)local_40;
      param_5[1] = local_40._4_4_;
      return;
    }
  } while( true );
}


