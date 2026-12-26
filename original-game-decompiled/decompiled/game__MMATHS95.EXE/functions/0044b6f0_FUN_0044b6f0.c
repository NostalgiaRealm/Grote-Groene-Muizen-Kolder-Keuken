
/* ==== FUN_0044b6f0 @ 0044b6f0 ==== 
 * signature: undefined4 __stdcall FUN_0044b6f0(int * param_1, byte * param_2, short param_3, short * param_4, int * param_5)
 * body: 0044b6f0-0044b855
 */

undefined4 FUN_0044b6f0(int *param_1,byte *param_2,short param_3,short *param_4,int *param_5)

{
  char cVar1;
  short sVar2;
  undefined3 extraout_var;
  int iVar3;
  short sVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  int local_114;
  int local_110;
  int local_10c;
  byte local_108 [264];
  
  if (*param_2 == 0xff) {
    uVar5 = 0xffffffff;
    pbVar6 = param_2;
    do {
      pbVar6 = pbVar6 + 1;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
    } while (*pbVar6 != 0);
    uVar5 = ~uVar5 - 1;
  }
  else {
    uVar5 = (uint)*param_2;
  }
  cVar1 = FUN_004149f0(param_1,param_2 + 1,uVar5,&local_114,&local_10c);
  uVar5 = CONCAT31(extraout_var,cVar1);
  if (cVar1 != '\0') {
    iVar7 = local_10c;
    if ((short)((uint)local_114 >> 0x10) == param_3) {
      *param_4 = (short)local_114;
      if ((short)local_114 == 1000) {
        *param_4 = 0;
      }
      *param_5 = local_10c;
      return CONCAT31((int3)((uint)local_10c >> 8),1);
    }
    while (iVar7 = iVar7 + -1, -1 < iVar7) {
      FUN_004299e0(param_1,iVar7,local_108);
      iVar3 = FUN_00428f20(local_108,param_2);
      if ((char)iVar3 == '\0') break;
      local_114 = *(int *)(*param_1 + 0x20 + iVar7 * 8);
      sVar2 = (short)((uint)local_114 >> 0x10);
      if (sVar2 == param_3) {
        sVar4 = (short)local_114;
        *param_4 = sVar4;
        if (sVar4 == 1000) {
          *param_4 = 0;
        }
        *param_5 = iVar7;
        return CONCAT31((int3)(CONCAT22(sVar2 >> 0xf,sVar4) >> 8),1);
      }
    }
    uVar5 = *param_1;
    local_110 = *(int *)(uVar5 + 8);
    iVar7 = local_10c;
    while (iVar7 = iVar7 + 1, iVar7 < local_110) {
      FUN_004299e0(param_1,iVar7,local_108);
      uVar5 = FUN_00428f20(local_108,param_2);
      if ((char)uVar5 == '\0') break;
      local_114 = *(int *)(*param_1 + 0x20 + iVar7 * 8);
      uVar5 = local_114 >> 0x10;
      sVar2 = (short)((uint)local_114 >> 0x10);
      if (sVar2 == param_3) {
        sVar4 = (short)local_114;
        *param_4 = sVar4;
        if (sVar4 == 1000) {
          *param_4 = 0;
        }
        *param_5 = iVar7;
        return CONCAT31((int3)(CONCAT22(sVar2 >> 0xf,sVar4) >> 8),1);
      }
    }
  }
  return uVar5 & 0xffffff00;
}


