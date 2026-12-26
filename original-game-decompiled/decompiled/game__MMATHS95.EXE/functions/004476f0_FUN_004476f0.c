
/* ==== FUN_004476f0 @ 004476f0 ==== 
 * signature: undefined4 __stdcall FUN_004476f0(uint param_1, short * param_2)
 * body: 004476f0-0044780b
 */

undefined4 FUN_004476f0(uint param_1,short *param_2)

{
  ulonglong uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  
  uVar5 = (ushort)((ulonglong)param_1 / 0x15180);
  param_2[6] = (short)((ulonglong)(uVar5 + 5) % 7) + 1;
  uVar2 = (uVar5 / 0x5b5) * 4;
  uVar5 = uVar5 % 0x5b5;
  if (uVar5 < 0x448) {
    if (uVar5 < 0x2db) {
      if (0x16d < uVar5) {
        uVar2 = uVar2 + 1;
        uVar5 = uVar5 - 0x16e;
      }
    }
    else {
      uVar2 = uVar2 + 2;
      uVar5 = uVar5 - 0x2db;
    }
  }
  else {
    uVar2 = uVar2 + 3;
    uVar5 = uVar5 - 0x448;
  }
  DAT_00518429 = ((uVar2 & 3) == 0) + '\x1c';
  uVar3 = 0;
  uVar4 = 0;
  if (DAT_00518428 <= uVar5) {
    do {
      uVar3 = (short)uVar4 + 1;
      uVar5 = uVar5 - (&DAT_00518428)[uVar4];
      uVar4 = (uint)uVar3;
    } while ((&DAT_00518428)[uVar3] <= uVar5);
  }
  *param_2 = uVar2 + 0x770;
  param_2[1] = uVar3 + 1;
  param_2[2] = uVar5 + 1;
  param_2[3] = (short)(((ulonglong)param_1 % 0x15180) / 0xe10);
  uVar1 = ((ulonglong)param_1 % 0x15180) % 0xe10;
  param_2[4] = (short)(uVar1 / 0x3c);
  param_2[5] = (short)(uVar1 % 0x3c);
  return (int)(uVar1 / 0x3c);
}


