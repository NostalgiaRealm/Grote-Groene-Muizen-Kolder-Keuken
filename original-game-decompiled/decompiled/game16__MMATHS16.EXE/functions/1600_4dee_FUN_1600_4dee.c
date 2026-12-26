
/* ==== FUN_1600_4dee @ 1600:4dee ==== 
 * signature: undefined __stdcall16far FUN_1600_4dee(void)
 * body: 1600:4dee-1600:4f0e;1600:4f10-1600:4f55
 */

byte * __stdcall16far FUN_1600_4dee(long param_1,byte *param_2)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  undefined2 uVar6;
  ulong uVar7;
  long lVar8;
  ulong local_a;
  
  uVar7 = CONCAT22((int)(DAT_1610_0c9e >> 0x10),(int)DAT_1610_0c9e + 1);
  iVar3 = 1;
  local_a = uVar7;
  do {
    uVar6 = (undefined2)((ulong)param_2 >> 0x10);
    pbVar2 = (byte *)param_2;
    if (*param_2 == 0xff) {
      uVar1 = 0xffff;
      uVar7 = 0;
      pbVar5 = pbVar2;
      do {
        pbVar5 = pbVar5 + 1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
      } while (*pbVar5 != 0);
      uVar1 = ~uVar1 - 1;
    }
    else {
      uVar1 = (uint)*param_2;
    }
    if ((int)uVar1 < iVar3) break;
    uVar7 = FUN_12e8_02b2(DAT_1610_13fa,(int)CONCAT31((int3)(uVar7 >> 8),pbVar2[iVar3]));
    iVar4 = (int)(uVar7 >> 0x10);
    if ((int)uVar7 == 0) {
      uVar1 = FUN_1008_06ce((int)local_a,(int)(local_a >> 0x10),pbVar2[iVar3]);
      if (iVar4 == 0 && uVar1 == 0) {
        uVar7 = (ulong)uVar1;
        if (pbVar2[iVar3] == 0x2e) {
          local_a = DAT_1610_0c9e;
          uVar7 = DAT_1610_0c9e;
        }
      }
      else {
        uVar1 = FUN_15a0_1132();
        iVar3 = iVar3 + -1;
        uVar7 = (ulong)uVar1;
      }
    }
    else {
      iVar3 = iVar3 + 1;
      uVar7 = uVar7 & 0xffff;
    }
    iVar3 = iVar3 + 1;
  } while( true );
  lVar8 = FUN_1600_68d2();
  if (lVar8 != 0) {
    iVar3 = (int)lVar8 - (int)pbVar2;
    iVar4 = iVar3 + 3;
    if (*param_2 == 0xff) {
      uVar1 = 0xffff;
      pbVar5 = pbVar2;
      do {
        pbVar5 = pbVar5 + 1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
      } while (*pbVar5 != 0);
      uVar1 = ~uVar1 - 1;
    }
    else {
      uVar1 = (uint)*param_2;
    }
    if (iVar4 < (int)uVar1) {
      pbVar2[iVar3 + 4] = 0;
      if (0xff < iVar4) {
        iVar4 = 0xff;
      }
      *param_2 = (byte)iVar4;
    }
  }
  lVar8 = FUN_1600_68d2();
  if (lVar8 == 0) {
    if (*param_2 == 0xff) {
      uVar1 = 0xffff;
      pbVar5 = pbVar2;
      do {
        pbVar5 = pbVar5 + 1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
      } while (*pbVar5 != 0);
      uVar1 = ~uVar1 - 1;
    }
    else {
      uVar1 = (uint)*param_2;
    }
  }
  else {
    uVar1 = ((int)lVar8 - (int)pbVar2) - 1;
  }
  if ((int)uVar1 < 9) {
    if ((uVar1 == 0) && (param_1 != 0)) {
      FUN_11d8_0c0c(param_2,1,(int)param_1,param_1._2_2_);
    }
  }
  else {
    FUN_15a0_1132();
  }
  return (byte *)CONCAT22(uVar6,pbVar2 + 1);
}


