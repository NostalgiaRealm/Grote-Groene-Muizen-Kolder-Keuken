
/* ==== FUN_1600_60aa @ 1600:60aa ==== 
 * signature: undefined __stdcall16far FUN_1600_60aa(void)
 * body: 1600:60aa-1600:6117
 */

long __stdcall16far FUN_1600_60aa(byte *param_1,undefined2 param_2)

{
  uint uVar1;
  byte *pbVar2;
  undefined2 uVar3;
  long lVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (*param_1 == 0xff) {
    uVar1 = 0xffff;
    pbVar2 = (byte *)param_1;
    do {
      pbVar2 = pbVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar2 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_1;
  }
  if (uVar1 == 0) {
    lVar4 = FUN_10b0_082a(param_2,0x50494354);
  }
  else {
    lVar4 = FUN_12b0_02b2((byte *)param_1,uVar3,0x50494354);
  }
  if (lVar4 != 0) {
    FUN_1278_04c0(lVar4);
    FUN_1148_1b62(lVar4);
  }
  return lVar4;
}


