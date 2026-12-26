
/* ==== FUN_00434c90 @ 00434c90 ==== 
 * signature: undefined __stdcall FUN_00434c90(int * param_1, byte * param_2)
 * body: 00434c90-00434d7c
 */

void FUN_00434c90(int *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  
  if (*param_1 != 0x50415448) {
    FUN_00427cc0(param_1,(byte *)0x0,2);
  }
  if ((short)param_1[2] == 0) {
    *param_2 = 0;
    param_2[1] = 0;
    return;
  }
  FUN_00427d00((byte *)(param_1 + 4),param_2);
  if (*param_2 == 0xff) {
    uVar2 = 0xffffffff;
    pbVar4 = param_2;
    do {
      pbVar4 = pbVar4 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar4 != 0);
    uVar2 = ~uVar2 - 1;
  }
  else {
    uVar2 = (uint)*param_2;
  }
  if (0 < (int)uVar2) {
    if (*param_2 == 0xff) {
      uVar2 = 0xffffffff;
      pbVar4 = param_2;
      do {
        pbVar4 = pbVar4 + 1;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
      } while (*pbVar4 != 0);
      uVar2 = ~uVar2 - 1;
    }
    else {
      uVar2 = (uint)*param_2;
    }
    param_2[uVar2 + 2] = 0;
    if (*param_2 == 0xff) {
      uVar2 = 0xffffffff;
      pbVar4 = param_2;
      do {
        pbVar4 = pbVar4 + 1;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
      } while (*pbVar4 != 0);
      uVar2 = ~uVar2 - 1;
    }
    else {
      uVar2 = (uint)*param_2;
    }
    if ((int)(uVar2 + 1) < 0x100) {
      bVar1 = *param_2;
      if (bVar1 == 0xff) {
        iVar3 = -1;
        pbVar4 = param_2;
        do {
          pbVar4 = pbVar4 + 1;
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
        } while (*pbVar4 != 0);
        bVar1 = ~(byte)iVar3 - 1;
      }
      *param_2 = bVar1 + 1;
    }
    else {
      *param_2 = 0xff;
    }
    if (*param_2 == 0xff) {
      uVar2 = 0xffffffff;
      pbVar4 = param_2;
      do {
        pbVar4 = pbVar4 + 1;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
      } while (*pbVar4 != 0);
      uVar2 = ~uVar2 - 1;
    }
    else {
      uVar2 = (uint)*param_2;
    }
    param_2[uVar2] = *(byte *)((int)param_1 + 6);
  }
  return;
}


