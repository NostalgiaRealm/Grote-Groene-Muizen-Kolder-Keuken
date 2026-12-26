
/* ==== FUN_11a8_0ee4 @ 11a8:0ee4 ==== 
 * signature: undefined __stdcall16far FUN_11a8_0ee4(void)
 * body: 11a8:0ee4-11a8:0f40;11a8:0f42-11a8:0f6a
 */

undefined4 * __stdcall16far FUN_11a8_0ee4(byte *param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar3 = (byte *)param_1;
  if (*param_1 == 0xff) {
    iVar1 = -1;
    pbVar4 = pbVar3;
    do {
      pbVar4 = pbVar4 + 1;
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
    } while (*pbVar4 != 0);
  }
  puVar6 = (undefined4 *)FUN_1068_082c();
  if ((puVar6 != (undefined4 *)0x0) && (DAT_1610_143e == 0)) {
    if (*param_1 == 0xff) {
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
      uVar2 = (uint)*param_1;
    }
    FUN_1120_0d42(uVar2 + 2,(int)(uVar2 + 2) >> 0xf,*puVar6,pbVar3,uVar5);
  }
  return puVar6;
}


