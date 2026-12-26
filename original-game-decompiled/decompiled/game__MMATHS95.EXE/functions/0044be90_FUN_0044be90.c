
/* ==== FUN_0044be90 @ 0044be90 ==== 
 * signature: undefined __stdcall FUN_0044be90(byte * param_1, byte * param_2)
 * body: 0044be90-0044beb9
 */

void FUN_0044be90(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  bVar1 = *param_1;
  *param_2 = bVar1;
  pbVar3 = param_1 + 1;
  pbVar4 = param_2 + 1;
  for (uVar2 = (uint)(bVar1 >> 2); uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined4 *)pbVar4 = *(undefined4 *)pbVar3;
    pbVar3 = pbVar3 + 4;
    pbVar4 = pbVar4 + 4;
  }
  for (uVar2 = bVar1 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pbVar4 = *pbVar3;
    pbVar3 = pbVar3 + 1;
    pbVar4 = pbVar4 + 1;
  }
  return;
}


