
/* ==== FUN_00437220 @ 00437220 ==== 
 * signature: undefined __stdcall FUN_00437220(char param_1, short * param_2, short param_3)
 * body: 00437220-004372b3
 */

void FUN_00437220(char param_1,short *param_2,short param_3)

{
  byte *pbVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  
  sVar2 = *param_2;
  if (param_1 != '\0') {
    sVar2 = FUN_00421b20(sVar2);
  }
  sVar3 = FUN_00421b20(*param_2);
  *param_2 = sVar3;
  FUN_00421b50((undefined4 *)(param_2 + 1),&DAT_00519ba8,4,sVar2 * 4 + 4);
  sVar2 = sVar2 * 4 + 4;
  sVar3 = (param_3 - sVar2) + -2;
  if (sVar3 != 0) {
    pbVar1 = (byte *)(sVar2 + 2 + (int)param_2);
    uVar4 = FUN_004110d0(1,0x18,1);
    if (param_1 == '\0') {
      FUN_0047d310(pbVar1,pbVar1,sVar3);
    }
    else {
      FUN_00414b90(pbVar1,pbVar1,sVar3);
    }
    FUN_004110d0(1,0x18,uVar4);
  }
  return;
}


