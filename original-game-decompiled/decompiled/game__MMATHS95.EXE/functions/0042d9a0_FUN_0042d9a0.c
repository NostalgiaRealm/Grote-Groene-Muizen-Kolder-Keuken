
/* ==== FUN_0042d9a0 @ 0042d9a0 ==== 
 * signature: undefined __stdcall FUN_0042d9a0(int param_1, int param_2, byte * param_3)
 * body: 0042d9a0-0042dbaa
 */

void FUN_0042d9a0(int param_1,int param_2,byte *param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  short sVar6;
  byte *pbVar7;
  short local_6;
  byte local_4;
  undefined1 local_3;
  undefined1 local_2;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    sVar6 = *(short *)(param_2 + 8);
    if (*(short *)(param_1 + 8) <= *(short *)(param_2 + 8)) {
      sVar6 = *(short *)(param_1 + 8);
    }
    local_6 = 0;
    pbVar4 = (byte *)(param_1 + 0x10);
    pbVar5 = (byte *)(param_2 + 0x10);
    if (0 < sVar6) {
      do {
        iVar1 = FUN_00428f20(pbVar4,pbVar5);
        if ((char)iVar1 == '\0') break;
        if (*pbVar4 == 0xff) {
          uVar3 = 0xffffffff;
          pbVar7 = pbVar4;
          do {
            pbVar7 = pbVar7 + 1;
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
          } while (*pbVar7 != 0);
          uVar3 = ~uVar3 - 1;
        }
        else {
          uVar3 = (uint)*pbVar4;
        }
        pbVar4 = pbVar4 + uVar3 + 1;
        if (*pbVar5 == 0xff) {
          uVar3 = 0xffffffff;
          pbVar7 = pbVar5;
          do {
            pbVar7 = pbVar7 + 1;
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
          } while (*pbVar7 != 0);
          uVar3 = ~uVar3 - 1;
        }
        else {
          uVar3 = (uint)*pbVar5;
        }
        local_6 = local_6 + 1;
        pbVar5 = pbVar5 + uVar3 + 1;
      } while (local_6 < sVar6);
    }
    local_4 = 1;
    param_3[1] = 0;
    local_2 = 0;
    *param_3 = 0;
    local_3 = *(undefined1 *)(param_1 + 6);
    if (0 < local_6) {
      FUN_0042b030(&DAT_00518188,&local_4);
      FUN_00428fa0(&DAT_0051a684,param_3);
      FUN_00428fa0(&local_4,param_3);
      sVar6 = local_6;
      if (local_6 < *(short *)(param_1 + 8)) {
        do {
          sVar6 = sVar6 + 1;
          FUN_00428fa0(&DAT_0051a680,param_3);
          FUN_00428fa0(&local_4,param_3);
        } while (sVar6 < *(short *)(param_1 + 8));
      }
    }
    if (local_6 < *(short *)(param_2 + 8)) {
      do {
        FUN_00428fa0(pbVar5,param_3);
        FUN_00428fa0(&local_4,param_3);
        if (*pbVar5 == 0xff) {
          uVar3 = 0xffffffff;
          pbVar4 = pbVar5;
          do {
            pbVar4 = pbVar4 + 1;
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
          } while (*pbVar4 != 0);
          uVar3 = ~uVar3 - 1;
        }
        else {
          uVar3 = (uint)*pbVar5;
        }
        local_6 = local_6 + 1;
        pbVar5 = pbVar5 + uVar3 + 1;
      } while (local_6 < *(short *)(param_2 + 8));
    }
    if (*param_3 == 0xff) {
      uVar3 = 0xffffffff;
      pbVar4 = param_3;
      do {
        pbVar4 = pbVar4 + 1;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
      } while (*pbVar4 != 0);
      uVar3 = ~uVar3 - 1;
    }
    else {
      uVar3 = (uint)*param_3;
    }
    if (0 < (int)uVar3) {
      if (*param_3 == 0xff) {
        uVar3 = 0xffffffff;
        pbVar4 = param_3;
        do {
          pbVar4 = pbVar4 + 1;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
        } while (*pbVar4 != 0);
        uVar3 = ~uVar3 - 1;
      }
      else {
        uVar3 = (uint)*param_3;
      }
      param_3[uVar3] = 0;
      if (*param_3 == 0xff) {
        uVar3 = 0xffffffff;
        pbVar4 = param_3;
        do {
          pbVar4 = pbVar4 + 1;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
        } while (*pbVar4 != 0);
        uVar3 = ~uVar3 - 1;
      }
      else {
        uVar3 = (uint)*param_3;
      }
      if (0xff < (int)(uVar3 - 1)) {
        *param_3 = 0xff;
        return;
      }
      bVar2 = *param_3;
      if (bVar2 == 0xff) {
        iVar1 = -1;
        pbVar4 = param_3;
        do {
          pbVar4 = pbVar4 + 1;
          if (iVar1 == 0) break;
          iVar1 = iVar1 + -1;
        } while (*pbVar4 != 0);
        bVar2 = ~(byte)iVar1 - 1;
      }
      *param_3 = bVar2 - 1;
    }
  }
  return;
}


