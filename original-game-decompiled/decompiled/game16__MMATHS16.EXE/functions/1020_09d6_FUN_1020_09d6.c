
/* ==== FUN_1020_09d6 @ 1020:09d6 ==== 
 * signature: undefined __stdcall16far FUN_1020_09d6(void)
 * body: 1020:09d6-1020:0d2d
 */

void __stdcall16far
FUN_1020_09d6(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
             char param_5)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined2 uVar8;
  undefined1 local_5e [46];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined2 uStack_e;
  int local_c;
  undefined2 uStack_a;
  undefined2 local_8;
  byte *local_6;
  undefined2 local_4;
  
  uVar7 = (undefined2)((ulong)param_4 >> 0x10);
  iVar4 = (int)param_4;
  if ((*(byte *)(iVar4 + 0x16f8) & 0x10) != 0) {
    *(byte *)(iVar4 + 0x16f8) = *(byte *)(iVar4 + 0x16f8) & 0xef;
    FUN_1038_0d82(0x913e,0x1608);
  }
  FUN_1028_0244(0,&local_18,unaff_SS,iVar4 + 0x648,uVar7);
  FUN_1028_0244(0,&local_30,unaff_SS,iVar4 + 0xc78,uVar7);
  puVar2 = (undefined4 *)FUN_1028_0460();
  local_30 = *puVar2;
  uStack_2c = puVar2[1];
  if (param_5 != '\0') {
    FUN_1020_05e0(local_18,(int)local_14,(int)((ulong)local_14 >> 0x10),iVar4,uVar7);
  }
  puVar2 = (undefined4 *)FUN_1028_0460();
  local_18 = *puVar2;
  local_14 = puVar2[1];
  FUN_1028_0348(&local_20,unaff_SS,iVar4 + 0xc78,uVar7,iVar4 + 0x648,uVar7);
  puVar2 = (undefined4 *)FUN_1028_0460();
  local_20 = *puVar2;
  uStack_1c = puVar2[1];
  puVar2 = (undefined4 *)FUN_1028_0460();
  local_28 = *puVar2;
  uStack_24 = puVar2[1];
  if ((DAT_1610_2e05 != '\0') || (cVar1 = FUN_1158_07a4(), cVar1 != '\0')) {
    puVar2 = (undefined4 *)FUN_1028_041a();
    local_20 = *puVar2;
    uStack_1c = puVar2[1];
  }
  cVar1 = FUN_1020_0e50(&local_28,unaff_SS);
  if (cVar1 == '\0') {
    puVar2 = (undefined4 *)FUN_1028_0460();
    local_18 = *puVar2;
    local_14 = puVar2[1];
    puVar2 = (undefined4 *)FUN_1028_0460();
    local_30 = *puVar2;
    uStack_2c = puVar2[1];
    local_8 = 6;
    uVar5 = 6;
    do {
      cVar1 = FUN_1020_0f0a(uVar5,&local_28,unaff_SS);
      if (cVar1 != '\0') {
        FUN_1010_0db0(local_5e,unaff_SS,iVar4,uVar7,0,0,0xf,uVar5);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x36);
  }
  puVar2 = (undefined4 *)param_2;
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  FUN_1020_0e76(puVar2,uVar8);
  uVar5 = 0x35;
  _local_c = CONCAT22(uVar7,iVar4 + 0x12a0);
  pbVar6 = (byte *)(iVar4 + 0xae1);
  local_10 = iVar4 + 0x16d0;
  local_6 = pbVar6;
  local_4 = uVar7;
  uStack_e = uVar7;
  do {
    cVar1 = FUN_1020_0f0a(uVar5,&local_20,unaff_SS);
    if (cVar1 != '\0') {
      cVar1 = FUN_1020_0f0a(uVar5,&local_18,unaff_SS);
      if (cVar1 != '\0') {
        if ((DAT_1610_2e06 == '\0') ||
           (((*pbVar6 & 0x40) == 0 &&
            ((cVar1 = FUN_1020_0f0a(uVar5,iVar4 + 0x144c,uVar7), cVar1 == '\0' ||
             ((*(byte *)(local_10 + 1) & 0x80) == 0)))))) {
          FUN_1038_0d82((int)_local_c + -0x630,(int)((ulong)_local_c >> 0x10));
        }
        else {
          FUN_1020_0e90(uVar5,puVar2,uVar8);
        }
      }
      cVar1 = FUN_1020_0f0a(uVar5,&local_30,unaff_SS);
      if (((cVar1 != '\0') && ((DAT_1610_2e06 == '\0' || ((pbVar6[0x630] & 0x40) == 0)))) &&
         ((cVar1 = FUN_1020_0f0a(uVar5,iVar4 + 0x147c,uVar7), cVar1 == '\0' ||
          ((*(int *)(pbVar6 + 0x631) != *(int *)(pbVar6 + 1) ||
           (*(int *)(pbVar6 + 3) != *(int *)(pbVar6 + 0x633))))))) {
        FUN_1038_0d82((int)_local_c,(int)((ulong)_local_c >> 0x10));
      }
    }
    _local_c = CONCAT22(uStack_a,local_c + -8);
    pbVar6 = pbVar6 + -0x18;
    local_10 = local_10 + -0xc;
    uVar5 = uVar5 - 1;
  } while (5 < uVar5);
  puVar3 = (undefined4 *)FUN_1028_0460();
  uVar7 = (undefined2)((ulong)param_3 >> 0x10);
  *param_3 = *puVar3;
  ((undefined4 *)param_3)[1] = puVar3[1];
  cVar1 = FUN_1020_0e50(&local_28,unaff_SS);
  if (cVar1 == '\0') {
    puVar3 = (undefined4 *)FUN_1028_041a();
    *param_3 = *puVar3;
    ((undefined4 *)param_3)[1] = puVar3[1];
    puVar3 = (undefined4 *)FUN_1028_041a();
    *param_2 = *puVar3;
    puVar2[1] = puVar3[1];
    puVar2 = (undefined4 *)FUN_1028_041a();
    local_20 = *puVar2;
    uStack_1c = puVar2[1];
  }
  *param_1 = local_20;
  ((undefined4 *)param_1)[1] = uStack_1c;
  return;
}


