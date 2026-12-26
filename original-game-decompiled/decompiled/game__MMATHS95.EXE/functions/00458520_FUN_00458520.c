
/* ==== FUN_00458520 @ 00458520 ==== 
 * signature: undefined __stdcall FUN_00458520(int param_1)
 * body: 00458520-004586d0
 */

void FUN_00458520(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short local_c;
  short local_a;
  short local_8;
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
    sVar3 = *(short *)(param_1 + 0x4c) + *(short *)(param_1 + 0x48);
    *(short *)(param_1 + 0x48) = sVar3;
    local_a = *(short *)(param_1 + 0x28);
    sVar1 = *(short *)(param_1 + 0x2c);
    sVar2 = *(short *)(param_1 + 0x42);
    local_c = *(short *)(param_1 + 0x44);
    sVar4 = local_a;
    local_8 = sVar1;
    switch(*(undefined1 *)(param_1 + 0x10)) {
    case 0x1d:
      sVar1 = (short)*(undefined4 *)(param_1 + 0x34) - sVar3;
      local_c = sVar3;
      break;
    case 0x1e:
      sVar2 = *(short *)(param_1 + 0x46);
      sVar1 = (short)*(undefined4 *)(param_1 + 0x34) - sVar3;
      local_c = sVar3;
      local_a = (short)*(undefined4 *)(param_1 + 0x30) - sVar2;
      break;
    case 0x1f:
      sVar2 = *(short *)(param_1 + 0x46);
      sVar1 = (short)*(undefined4 *)(param_1 + 0x34) - sVar3;
      sVar4 = (short)*(undefined4 *)(param_1 + 0x30) - sVar2;
      local_c = sVar3;
      break;
    case 0x20:
      sVar2 = *(short *)(param_1 + 0x46);
      local_a = (short)*(undefined4 *)(param_1 + 0x30) - sVar2;
      break;
    case 0x21:
      sVar2 = *(short *)(param_1 + 0x46);
      goto LAB_00458652;
    case 0x22:
      local_c = sVar3;
      local_8 = (short)*(undefined4 *)(param_1 + 0x34) - sVar3;
      break;
    case 0x23:
      sVar2 = *(short *)(param_1 + 0x46);
      local_c = sVar3;
      local_a = (short)*(undefined4 *)(param_1 + 0x30) - sVar2;
      local_8 = (short)*(undefined4 *)(param_1 + 0x34) - sVar3;
      break;
    case 0x24:
      sVar2 = *(short *)(param_1 + 0x46);
      local_c = sVar3;
      local_8 = (short)*(undefined4 *)(param_1 + 0x34) - sVar3;
LAB_00458652:
      sVar4 = (short)*(undefined4 *)(param_1 + 0x30) - sVar2;
    }
    if ((0 < sVar2) && (0 < local_c)) {
      FUN_00426b40(param_1,(int)local_a,(int)local_8,(int)sVar2,(int)local_c,(int)sVar4,(int)sVar1,
                   0xcc0020);
    }
    *(undefined2 *)(param_1 + 0x4e) = *(undefined2 *)(param_1 + 0x46);
    *(undefined2 *)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x48);
    local_6 = local_6 + 1;
    if (*(short *)(param_1 + 0x40) <= local_6) {
      return;
    }
  } while( true );
}


