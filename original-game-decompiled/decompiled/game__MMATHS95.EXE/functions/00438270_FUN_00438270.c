
/* ==== FUN_00438270 @ 00438270 ==== 
 * signature: undefined __stdcall FUN_00438270(int param_1, ushort param_2)
 * body: 00438270-00438331
 */

void FUN_00438270(int param_1,ushort param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined2 local_2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0043cd50(param_1,param_2);
    return;
  }
  local_2 = 0;
  do {
    sVar1 = *(short *)(param_1 + 0x38) + 1;
    *(short *)(param_1 + 0x38) = sVar1;
    if (*(short *)(param_1 + 0x3c) < sVar1) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      return;
    }
    sVar1 = 0;
    if (0 < *(short *)(param_1 + 0x3e)) {
      do {
        iVar2 = (int)(short)(*(short *)(param_1 + 0x76) * *(short *)(param_1 + 0x4a) +
                            *(short *)(param_1 + 0x28));
        iVar3 = (int)(short)(*(short *)(param_1 + 0x7e) * *(short *)(param_1 + 0x4c) +
                            *(short *)(param_1 + 0x2c));
        sVar1 = sVar1 + 1;
        FUN_00426b40(param_1,iVar2,iVar3,(int)*(short *)(param_1 + 0x4a),
                     (int)*(short *)(param_1 + 0x4c),iVar2,iVar3,0xcc0020);
        FUN_00438210((uint *)(param_1 + 0x6c));
      } while (sVar1 < *(short *)(param_1 + 0x3e));
    }
    local_2 = local_2 + 1;
  } while (local_2 < *(short *)(param_1 + 0x40));
  return;
}


