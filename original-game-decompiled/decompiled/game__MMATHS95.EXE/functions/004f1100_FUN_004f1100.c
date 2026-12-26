
/* ==== FUN_004f1100 @ 004f1100 ==== 
 * signature: uint * __stdcall FUN_004f1100(int param_1)
 * body: 004f1100-004f123c
 */

uint * FUN_004f1100(int param_1)

{
  short sVar1;
  uint *puVar2;
  uint uVar3;
  uint *local_8 [2];
  
  puVar2 = (uint *)0x0;
  switch(param_1) {
  case 9:
  case 0x19:
    break;
  default:
    puVar2 = FUN_004515d0(param_1);
    return puVar2;
  case 0x13:
    return (uint *)(int)*(short *)(DAT_005125d4 + 0x16f4);
  case 0x17:
    sVar1 = (short)*(char *)(DAT_005125d4 + 0x65d);
    if (*(char *)(DAT_005125d4 + 0x65d) == '\0') {
      sVar1 = *(short *)(DAT_005125d4 + 0x16f6);
    }
    return (uint *)(int)sVar1;
  case 0x1a:
    puVar2 = (uint *)FUN_004c9fe0(*(uint **)(DAT_005125d4 + 8));
    return puVar2;
  case 0x1e:
    FUN_004c80a0();
    puVar2 = (uint *)FUN_0046ea40(local_8);
    return puVar2;
  case 0x20:
    puVar2 = (uint *)(uint)(*(char *)(DAT_005125d4 + 0x1701) == '\0');
    if ((puVar2 != (uint *)0x0) && (0 < *(short *)(DAT_005125f0 + 0x7e))) {
      return (uint *)0x0;
    }
    break;
  case 0x22:
    FUN_004c80a0();
    puVar2 = (uint *)FUN_0046ea40(local_8);
    return puVar2;
  case 0x23:
    uVar3 = FUN_004c8160();
    return (uint *)(uVar3 & 0xff);
  case 0x25:
    puVar2 = (uint *)FUN_0046ea40((undefined4 *)&DAT_00512abe);
    return puVar2;
  case 0x2e:
    FUN_004f1060();
    return local_8[0];
  case 0x36:
  case 0x37:
    puVar2 = FUN_004f0f90(param_1);
    return puVar2;
  case 0x4c:
    puVar2 = (uint *)FUN_004cd130();
  }
  return puVar2;
}


