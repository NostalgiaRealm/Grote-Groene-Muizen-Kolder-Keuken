
/* ==== FUN_00444d20 @ 00444d20 ==== 
 * signature: undefined __stdcall FUN_00444d20(short * param_1)
 * body: 00444d20-00444e6f
 */

void FUN_00444d20(short *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  short sVar3;
  byte local_14 [4];
  byte local_10 [4];
  byte local_c [4];
  byte local_8 [4];
  byte local_4 [4];
  
  local_8[0] = 0x4d;
  local_8[1] = 0x41;
  local_10[0] = 0x4d;
  local_c[2] = 0x4e;
  local_10[1] = 0x41;
  local_8[2] = 0x43;
  local_14[0] = 0x41;
  local_14[1] = 0x4c;
  local_14[2] = 0x4c;
  local_c[0] = 0x57;
  local_4[0] = 0x4e;
  local_4[2] = 0x4e;
  local_c[1] = 0x49;
  local_10[2] = 0x50;
  local_4[1] = 0x4f;
  local_4[3] = 0x45;
  pbVar1 = (byte *)(param_1 + 1);
  if (*param_1 == 3) {
    pbVar2 = (byte *)((int)param_1 + 3);
    sVar3 = FUN_00414710(pbVar2,local_8,(ushort)*pbVar1,3);
    if (sVar3 == 0) {
      param_1[0x11] = 1;
      param_1[0x12] = 0;
      *param_1 = 4;
      return;
    }
    sVar3 = FUN_00414710(pbVar2,local_c,(ushort)*pbVar1,3);
    if (sVar3 == 0) {
      param_1[0x11] = 2;
      param_1[0x12] = 0;
      *param_1 = 4;
      return;
    }
    sVar3 = FUN_00414710(pbVar2,local_10,(ushort)*pbVar1,3);
    if (sVar3 == 0) {
      param_1[0x11] = 0;
      param_1[0x12] = 0;
      *param_1 = 8;
      return;
    }
    sVar3 = FUN_00414710(pbVar2,local_14,(ushort)*pbVar1,3);
    if (sVar3 == 0) {
      param_1[0x11] = 0;
      param_1[0x12] = 0;
      *param_1 = 9;
      return;
    }
    sVar3 = FUN_00414710(pbVar2,local_4,(ushort)*pbVar1,4);
    if (sVar3 == 0) {
      param_1[0x11] = 1;
      param_1[0x12] = 0;
      *param_1 = 10;
    }
  }
  return;
}


