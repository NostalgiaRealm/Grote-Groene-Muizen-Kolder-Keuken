
/* ==== FUN_004d32f0 @ 004d32f0 ==== 
 * signature: undefined __stdcall FUN_004d32f0(void)
 * body: 004d32f0-004d33f3
 */

void FUN_004d32f0(void)

{
  undefined4 uVar1;
  ushort *puVar2;
  ushort local_10;
  undefined2 uStack_e;
  short local_c;
  ushort uStack_a;
  int local_8;
  int local_4;
  
  FUN_00436b80((byte *)&local_8);
  if (local_8 == 8) {
    if (0x2a < local_4) {
      FUN_004487f0((ushort)local_4,&uStack_e,&local_c,1);
      if (DAT_005107e8 != 0) {
        return;
      }
      uVar1 = FUN_004d5710();
      if ((char)uVar1 != '\0') {
        FUN_00446230(FUN_00445f80);
        if (DAT_005107e8 != 0) {
          return;
        }
        FUN_004398b0(CONCAT31((int3)(CONCAT22((short)((uint)_local_c >> 0x10),uStack_e) >> 8),
                              (char)uStack_e + 'M'),(short)_local_c);
        return;
      }
      FUN_004d55b0(0xe);
      return;
    }
    if (local_4 == 0x1b) {
      uVar1 = FUN_00436ba0((byte *)&local_8,(short *)&local_10);
      if ((char)uVar1 == '\0') {
        FUN_004d55b0(0x13);
        return;
      }
      puVar2 = FUN_0040ff10(DAT_005105e0,local_10,'\0',&uStack_a);
      if (puVar2 == (ushort *)0x0) {
        FUN_004d3a10(FUN_00445f80,local_10,'\x01');
        return;
      }
      FUN_004d3af0(FUN_00445f80,local_10,*(ushort **)(puVar2 + 2),'\x01');
      return;
    }
  }
  FUN_004d55b0(0x22);
  return;
}


