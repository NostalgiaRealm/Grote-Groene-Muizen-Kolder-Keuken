
/* ==== FUN_1100_10ae @ 1100:10ae ==== 
 * signature: undefined __cdecl16far FUN_1100_10ae(void)
 * body: 1100:10ae-1100:10e2;1100:10e4-1100:1122;1100:1124-1100:1208
 */

byte __cdecl16far FUN_1100_10ae(void)

{
  undefined4 uVar1;
  char cVar2;
  undefined2 uStack_4;
  
  FUN_1100_140a();
  FUN_1100_0f14(0,0,10,DAT_1610_2be8);
  if ((DAT_1610_13e0 != '\0') && (*(char *)((int)*DAT_1610_2bec + 3) == '\0')) {
    return 7;
  }
  if (((DAT_1610_13e0 == '\0') && ((*(byte *)((int)*DAT_1610_2bec + 8) & 1) == 0)) &&
     (cVar2 = FUN_1598_149c(0,0x9408,0x1608,0,0,DAT_1610_2be8), cVar2 == '\0')) {
    DAT_1610_13e2 = FUN_1298_0454(DAT_1610_2be8);
  }
  else {
    DAT_1610_13e0 = '\x01';
    uVar1 = *(undefined4 *)((int)*DAT_1610_2bec + 8);
    cVar2 = FUN_1100_0d86((int)uVar1,(int)((ulong)uVar1 >> 0x10),0,DAT_1610_2be8);
    if (cVar2 == '\0') {
      DAT_1610_13e2 = FUN_1298_0454(DAT_1610_2be8);
      if (DAT_1610_13e2 == 0) {
        DAT_1610_13e2 = 0;
        return 7;
      }
    }
    else {
      FUN_12e8_03d0();
      DAT_1610_13e2 = FUN_1298_0454(DAT_1610_2be8);
      if (DAT_1610_13e2 == 0) {
        cVar2 = FUN_1100_0ddc(DAT_1610_2be8);
        if (cVar2 == '\0') {
          DAT_1610_13e2 = -0x6c;
        }
        else {
          FUN_1248_0b6e();
          FUN_1100_0e26('\x01' - (*(char *)((int)*DAT_1610_2bec + 4) == '\0'),DAT_1610_2be8);
          uStack_4 = 0x1100;
          if (DAT_1610_2e3f != '\0') {
            uStack_4 = 0x5100;
          }
          FUN_1100_0dfe(0,uStack_4,DAT_1610_2be8);
          DAT_1610_13e2 = FUN_1298_0454(DAT_1610_2be8);
          if (DAT_1610_13e2 == 0) {
            FUN_1100_120a();
          }
        }
      }
    }
  }
  if (DAT_1610_13e2 != 0) {
    FUN_1598_14fe();
    FUN_1600_621e(DAT_1610_13e2,0x96ca,0x1608);
  }
  return -(DAT_1610_13df != '\0') & 7;
}


