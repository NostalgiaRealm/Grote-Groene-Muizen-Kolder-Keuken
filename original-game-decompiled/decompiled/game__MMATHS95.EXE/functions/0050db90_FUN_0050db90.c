
/* ==== FUN_0050db90 @ 0050db90 ==== 
 * signature: undefined __stdcall FUN_0050db90(uint * param_1, int param_2, ushort * param_3, uint param_4, ushort param_5, byte * param_6, byte * param_7, int param_8)
 * body: 0050db90-0050dce3
 */

void FUN_0050db90(uint *param_1,int param_2,ushort *param_3,uint param_4,ushort param_5,
                 byte *param_6,byte *param_7,int param_8)

{
  byte *pbVar1;
  ushort uVar2;
  int iVar3;
  int local_10;
  byte *local_c;
  byte *local_8;
  
  iVar3 = (int)(uint)*(ushort *)(param_2 + 0x12) >> 3;
  local_10 = (uint)*(ushort *)(param_2 + 6) * iVar3 * param_1[1];
  uVar2 = (ushort)*(byte *)((uint)*(ushort *)(param_2 + 6) * 3 + -3 + (iVar3 * 2 + -2) * 9 +
                            *(int *)(param_2 + 0x34) * 6 + (param_4 & 0xffff) + param_8);
  pbVar1 = (byte *)*param_1;
  if (*(short *)(param_2 + 6) == 2) {
    local_c = (byte *)((int)param_6 * 2);
    local_8 = (byte *)((int)param_7 * 2);
  }
  else {
    local_c = param_6;
    local_8 = param_7;
  }
  if (local_c != (byte *)0x0) {
    param_3 = (ushort *)
              FUN_0050b940(param_1[2],local_10,param_3,uVar2,param_5,local_c,
                           (ushort)(pbVar1 <= param_7 + (int)param_6));
    local_10 = iVar3 * (int)local_c + local_10;
  }
  if (local_8 != (byte *)0x0) {
    FUN_0050a8f0(param_1[2],local_10,param_3,uVar2,param_5,local_8,
                 (ushort)(pbVar1 <= param_7 + (int)param_6));
  }
  return;
}


