
/* ==== FUN_0043a090 @ 0043a090 ==== 
 * signature: undefined __stdcall FUN_0043a090(int param_1)
 * body: 0043a090-0043a1c1
 */

void FUN_0043a090(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short local_6;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_004389a0(param_1);
    return;
  }
  local_6 = 0;
  do {
    sVar1 = *(short *)(param_1 + 0x38) + *(short *)(param_1 + 0x3a);
    *(short *)(param_1 + 0x38) = sVar1;
    if (*(short *)(param_1 + 0x3c) < sVar1) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      return;
    }
    *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + *(short *)(param_1 + 0x4a);
    sVar4 = *(short *)(param_1 + 0x4c) + *(short *)(param_1 + 0x48);
    *(short *)(param_1 + 0x48) = sVar4;
    sVar1 = *(short *)(param_1 + 0x28);
    sVar3 = *(short *)(param_1 + 0x2c);
    sVar5 = *(short *)(param_1 + 0x42);
    sVar2 = *(short *)(param_1 + 0x44);
    switch(*(undefined1 *)(param_1 + 0x10)) {
    case 1:
      sVar1 = sVar1 + *(short *)(param_1 + 0x4e);
      sVar5 = *(short *)(param_1 + 0x46) - *(short *)(param_1 + 0x4e);
      break;
    case 2:
      sVar1 = (short)*(undefined4 *)(param_1 + 0x30) - *(short *)(param_1 + 0x46);
      sVar5 = *(short *)(param_1 + 0x46) - *(short *)(param_1 + 0x4e);
      break;
    case 3:
      sVar3 = sVar3 + *(short *)(param_1 + 0x50);
      sVar2 = sVar4 - *(short *)(param_1 + 0x50);
      break;
    case 4:
      sVar2 = sVar4 - *(short *)(param_1 + 0x50);
      sVar3 = (short)*(undefined4 *)(param_1 + 0x34) - sVar4;
    }
    if ((0 < sVar5) && (0 < sVar2)) {
      FUN_00426b40(param_1,(int)sVar1,(int)sVar3,(int)sVar5,(int)sVar2,(int)sVar1,(int)sVar3,
                   0xcc0020);
    }
    *(undefined2 *)(param_1 + 0x4e) = *(undefined2 *)(param_1 + 0x46);
    *(undefined2 *)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x48);
    local_6 = local_6 + 1;
  } while (local_6 < *(short *)(param_1 + 0x40));
  return;
}


