
/* ==== FUN_15e0_9167 @ 15e0:9167 ==== 
 * signature: undefined __stdcall16far FUN_15e0_9167(void)
 * body: 15e0:9167-15e0:919d
 */

void __stdcall16far FUN_15e0_9167(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined2 uVar6;
  
  if (DAT_1610_2d26 != 0) {
    uVar6 = (undefined2)((ulong)param_2 >> 0x10);
    pbVar5 = (byte *)param_2;
    pbVar4 = (byte *)param_1;
    iVar3 = DAT_1610_2d26 * 3;
    do {
      pbVar1 = pbVar4;
      pbVar4 = pbVar4 + 1;
      bVar2 = *pbVar1;
      if (*pbVar5 < *pbVar1) {
        bVar2 = *pbVar5;
      }
      pbVar1 = pbVar5;
      pbVar5 = pbVar5 + 1;
      *pbVar1 = bVar2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}


