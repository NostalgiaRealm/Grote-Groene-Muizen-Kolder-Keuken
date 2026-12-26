
/* ==== FUN_004d2330 @ 004d2330 ==== 
 * signature: undefined __stdcall FUN_004d2330(short param_1, byte * param_2)
 * body: 004d2330-004d23c1
 */

void FUN_004d2330(short param_1,byte *param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte local_210 [264];
  byte local_108 [264];
  
  FUN_004de260(DAT_00510888,param_1,local_210);
  if (*param_2 == 0xff) {
    uVar1 = 0xffffffff;
    pbVar2 = param_2;
    do {
      pbVar2 = pbVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar2 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_2;
  }
  if (uVar1 == 0) {
    FUN_00427d00(local_210,param_2);
    return;
  }
  FUN_00451970(local_108,0x108,8);
  FUN_00428fa0(local_108,param_2);
  FUN_00428fa0(local_210,param_2);
  return;
}


