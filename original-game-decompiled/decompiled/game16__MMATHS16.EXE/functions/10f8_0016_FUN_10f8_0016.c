
/* ==== FUN_10f8_0016 @ 10f8:0016 ==== 
 * signature: undefined __stdcall16far FUN_10f8_0016(void)
 * body: 10f8:0016-10f8:0058
 */

void __stdcall16far FUN_10f8_0016(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  pbVar5 = (byte *)param_2 + 1;
  bVar3 = *param_2;
  pbVar6 = (byte *)param_1 + 1;
  *param_1 = bVar3;
  for (uVar4 = (uint)(bVar3 >> 1); uVar4 != 0; uVar4 = uVar4 - 1) {
    pbVar2 = pbVar6;
    pbVar6 = pbVar6 + 2;
    pbVar1 = pbVar5;
    pbVar5 = pbVar5 + 2;
    *(undefined2 *)pbVar2 = *(undefined2 *)pbVar1;
  }
  for (uVar4 = (uint)((bVar3 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
    pbVar2 = pbVar6;
    pbVar6 = pbVar6 + 1;
    pbVar1 = pbVar5;
    pbVar5 = pbVar5 + 1;
    *pbVar2 = *pbVar1;
  }
  return;
}


