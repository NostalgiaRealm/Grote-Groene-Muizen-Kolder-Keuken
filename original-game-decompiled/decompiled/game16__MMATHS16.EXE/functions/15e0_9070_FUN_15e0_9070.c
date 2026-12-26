
/* ==== FUN_15e0_9070 @ 15e0:9070 ==== 
 * signature: undefined __stdcall16far FUN_15e0_9070(void)
 * body: 15e0:9070-15e0:90a8
 */

void __stdcall16far FUN_15e0_9070(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined2 uVar7;
  
  bVar2 = DAT_1610_2dfe;
  if (DAT_1610_2d26 != 0) {
    uVar7 = (undefined2)((ulong)param_2 >> 0x10);
    pbVar6 = (byte *)param_2;
    pbVar5 = (byte *)param_1;
    iVar4 = DAT_1610_2d26 * 3;
    do {
      pbVar1 = pbVar5;
      pbVar5 = pbVar5 + 1;
      bVar3 = *pbVar6 - *pbVar1;
      if (*pbVar6 < *pbVar1) {
        bVar3 = bVar2;
      }
      pbVar1 = pbVar6;
      pbVar6 = pbVar6 + 1;
      *pbVar1 = bVar3;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}


