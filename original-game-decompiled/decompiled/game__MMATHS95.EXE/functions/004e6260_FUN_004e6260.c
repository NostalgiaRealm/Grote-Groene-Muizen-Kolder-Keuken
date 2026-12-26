
/* ==== FUN_004e6260 @ 004e6260 ==== 
 * signature: undefined4 __stdcall FUN_004e6260(int * param_1, short param_2)
 * body: 004e6260-004e6321
 */

int FUN_004e6260(int *param_1,short param_2)

{
  short sVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  int local_118;
  int local_114;
  int local_110;
  undefined4 *local_10c;
  byte local_108 [264];
  
  sVar1 = *(short *)(*param_1 + 8);
  local_118 = 4;
  local_114 = 0;
  if (param_2 != 0x216) {
    return (uint)(uint3)(int3)(char)((ushort)param_2 >> 8) << 8;
  }
  pbVar2 = (byte *)0x0;
  if (1 < DAT_0051087c) {
    iVar4 = *DAT_0051086c + DAT_0051087c * -8 + DAT_00510874;
    local_110 = *(int *)(iVar4 + 8);
    local_10c = *(undefined4 **)(iVar4 + 0xc);
    uVar3 = FUN_004159c0(&local_110);
    if ((char)uVar3 == '\0') {
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    FUN_00414420(local_10c,local_108);
    pbVar2 = local_108;
  }
  sVar1 = FUN_004ea2d0(sVar1,pbVar2);
  local_114 = (int)sVar1;
  uVar3 = FUN_004106f0(&local_118);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


