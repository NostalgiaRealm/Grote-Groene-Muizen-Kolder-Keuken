
/* ==== FUN_004d4660 @ 004d4660 ==== 
 * signature: undefined __stdcall FUN_004d4660(void)
 * body: 004d4660-004d4729
 */

void FUN_004d4660(void)

{
  short sVar1;
  undefined2 uVar2;
  int *local_c;
  int local_8;
  int local_4;
  
  FUN_00436b80((byte *)&local_8);
  if ((local_8 == 8) && (0x2a < local_4)) {
    FUN_00436ae0(DAT_005107ea);
    sVar1 = FUN_00436800(DAT_005107ea,0x3b,0x10,*(undefined2 *)(*DAT_005107f0 + 0x2a),
                         *(undefined4 *)(*DAT_005107f0 + 0x2c),&local_c);
    if (sVar1 != 0) {
      DAT_005107e8 = sVar1;
      return;
    }
    uVar2 = FUN_00424250((ushort)local_4);
    *(undefined2 *)(*local_c + 0x30) = uVar2;
    FUN_00459fb0(DAT_005108ac,local_c,(ushort)local_4);
    FUN_004355b0(local_c);
    *(undefined2 *)(*local_c + 0x16) = *(undefined2 *)(*DAT_005107f0 + 0x12);
    *(uint *)(*DAT_005107f0 + 0x26) = *(uint *)(*DAT_005107f0 + 0x26) | 0x100;
    return;
  }
  FUN_004d55b0(0x16);
  return;
}


