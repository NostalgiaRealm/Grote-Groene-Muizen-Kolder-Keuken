
/* ==== FUN_004ce970 @ 004ce970 ==== 
 * signature: undefined __stdcall FUN_004ce970(void)
 * body: 004ce970-004cea39
 */

void FUN_004ce970(void)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  int local_20 [7];
  int local_4;
  
  uVar1 = *(ushort *)(DAT_005125d4 + 0x16ee);
  uVar2 = uVar1 + 1;
  if (0x35 < (short)uVar2) {
    uVar2 = 6;
  }
  do {
    if (uVar1 == uVar2) {
      return;
    }
    if ((short)uVar2 < 0x40) {
      bVar3 = (*(uint *)(((short)(uVar2 & 0xffe7) >> 3) + 0x1444 + DAT_005125d4) &
              1 << ((byte)uVar2 & 0x1f)) != 0;
    }
    else {
      bVar3 = false;
    }
    if (!bVar3) {
      local_4 = 0;
      FUN_00401de0(uVar2,0x28,0,DAT_005125d4,local_20);
      if (local_4 != 0) {
        if (DAT_0051103c != '\0') {
          FUN_004cc460();
        }
        FUN_004cf510(DAT_005125d4,uVar2);
        if (*(ushort *)(DAT_005125d4 + 0x16f0) == uVar2) {
          return;
        }
      }
    }
    uVar2 = uVar2 + 1;
    if (0x35 < (short)uVar2) {
      uVar2 = 6;
    }
  } while( true );
}


