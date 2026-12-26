
/* ==== FUN_00448600 @ 00448600 ==== 
 * signature: undefined4 __stdcall FUN_00448600(char param_1, ushort param_2, undefined2 * param_3, short * param_4, int param_5)
 * body: 00448600-004487e7
 */

uint FUN_00448600(char param_1,ushort param_2,undefined2 *param_3,short *param_4,int param_5)

{
  short sVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 uVar4;
  
  puVar2 = FUN_0040ff10(DAT_00510804,param_2,'\0',(ushort *)0x0);
  if (puVar2 != (ushort *)0x0) {
    *param_3 = 3;
    uVar3 = FUN_00424250(param_2);
    *param_4 = (short)uVar3;
    return uVar3 & 0xffffff00;
  }
  puVar2 = FUN_0040ff10(DAT_00510844,param_2,'\0',(ushort *)0x0);
  if (puVar2 != (ushort *)0x0) {
    *param_3 = 2;
    uVar3 = FUN_00424250(param_2);
    *param_4 = (short)uVar3;
    return uVar3 & 0xffffff00;
  }
  puVar2 = FUN_0040ff10(DAT_00510808,param_2,'\0',(ushort *)0x0);
  if (puVar2 != (ushort *)0x0) {
    *param_3 = 2;
    uVar3 = FUN_00424250(param_2);
    *param_4 = (short)uVar3;
    return uVar3 & 0xffffff00;
  }
  puVar2 = FUN_0040ff10(DAT_0051083c,param_2,'\0',(ushort *)0x0);
  if (puVar2 != (ushort *)0x0) {
    *param_3 = 4;
    uVar4 = *(undefined4 *)(puVar2 + 2);
    sVar1 = (short)uVar4 << 3;
    *param_4 = sVar1;
    return CONCAT22((short)((uint)uVar4 >> 0x10),sVar1) & 0xffffff00;
  }
  puVar2 = FUN_0040ff10(DAT_00510840,param_2,'\0',(ushort *)0x0);
  if (puVar2 != (ushort *)0x0) {
    *param_3 = 5;
    uVar4 = *(undefined4 *)(puVar2 + 2);
    sVar1 = (short)uVar4 << 3;
    *param_4 = sVar1;
    return CONCAT22((short)((uint)uVar4 >> 0x10),sVar1) & 0xffffff00;
  }
  if ((*(uint *)(*DAT_005107f0 + 0x26) & 4) != 0) {
    *param_3 = 1;
    uVar4 = FUN_00424250(param_2);
    *param_4 = (short)uVar4;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  if ((*(uint *)(*DAT_005107f0 + 0x26) & 8) != 0) {
    *param_3 = 0;
    uVar4 = FUN_00424250(param_2);
    *param_4 = (short)uVar4;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  if (param_1 != '\0') {
    *param_3 = 1;
    uVar4 = FUN_00424250(param_2);
    *param_4 = (short)uVar4;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  uVar3 = 1;
  if (DAT_0051086b == '\0') {
    uVar3 = param_5;
  }
  if (uVar3 == 0) {
    uVar3 = FUN_004d55b0(0x1a);
    return uVar3 & 0xffffff00;
  }
  if (uVar3 != 1) {
    return uVar3 & 0xffffff00;
  }
  puVar2 = FUN_0040ff10(DAT_00510840,param_2,'\x01',(ushort *)0x0);
  if (puVar2 == (ushort *)0x0) {
    uVar3 = FUN_004d55b0(1);
    return uVar3 & 0xffffff00;
  }
  puVar2[0] = 4;
  puVar2[1] = 0;
  *(int *)(puVar2 + 2) = (int)DAT_00510824;
  DAT_00510824 = DAT_00510824 + 1;
  *param_3 = 5;
  uVar4 = *(undefined4 *)(puVar2 + 2);
  sVar1 = (short)uVar4 << 3;
  *param_4 = sVar1;
  return CONCAT22((short)((uint)uVar4 >> 0x10),sVar1) & 0xffffff00;
}


