
/* ==== FUN_1180_0822 @ 1180:0822 ==== 
 * signature: undefined __stdcall16far FUN_1180_0822(void)
 * body: 1180:0822-1180:0844;1180:0846-1180:0882;1180:0884-1180:08b2;1180:08b4-1180:08cc;1180:08ce-1180:08e2;1180:08e4-1180:08f4
 */

bool __stdcall16far FUN_1180_0822(int param_1,byte *param_2)

{
  char cVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined2 uVar5;
  long lVar6;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  pbVar3 = (byte *)param_2;
  if (*param_2 == 0xff) {
    uVar2 = 0xffff;
    pbVar4 = pbVar3;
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
  if ((uVar2 == 0) || (pbVar3[1] == 0x40)) {
    return false;
  }
  if (param_1 == 1) {
    lVar6 = FUN_14a8_14d8(0x3a,pbVar3 + 1,uVar5);
    if ((lVar6 != 0) && (pbVar3[1] != 0x3a)) {
      return true;
    }
  }
  else {
    if (param_1 == 2) {
      if (pbVar3[1] != 0x5c) {
        if (*param_2 == 0xff) {
          uVar2 = 0xffff;
          pbVar4 = pbVar3;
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
        if ((int)uVar2 < 2) {
          return false;
        }
        if (pbVar3[2] != 0x3a) {
          return false;
        }
      }
      return true;
    }
    if (param_1 != 3) {
      cVar1 = FUN_14a8_144c(pbVar3,uVar5);
      return cVar1 == '\0';
    }
    if (pbVar3[1] == 0x2f) {
      return true;
    }
  }
  return false;
}


