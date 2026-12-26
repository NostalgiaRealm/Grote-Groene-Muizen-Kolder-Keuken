
/* ==== FUN_1068_0092 @ 1068:0092 ==== 
 * signature: undefined __stdcall16far FUN_1068_0092(void)
 * body: 1068:0092-1068:0120;1068:0122-1068:0127
 */

undefined2 __stdcall16far FUN_1068_0092(int param_1)

{
  uint uVar1;
  undefined2 uVar2;
  uint *unaff_CS;
  uint *puVar3;
  uint *puVar4;
  
  if ((DAT_1610_064e != 0) && (DAT_1610_07a0 == 0)) {
    puVar3 = unaff_CS;
    if (DAT_1610_07f6 == DAT_1610_05b0) {
      puVar3 = (uint *)&UINT_1610_1740;
      uVar1 = GETDEVICECAPS(unaff_CS,0x26);
      if ((uVar1 & 0x100) == 0) {
        return 0;
      }
    }
    if ((DAT_1610_2d2e == 8) && (DAT_1610_0794 != 0)) {
      puVar3 = (uint *)0x12c0;
      FUN_12c0_0166();
    }
    puVar4 = puVar3;
    if (((param_1 != 0) && (DAT_1610_00c8 != 0)) && (DAT_1610_00c4 == 0)) {
      puVar4 = (uint *)&UINT_1610_1740;
      UNREALIZEOBJECT(puVar3,DAT_1610_064e);
    }
    DAT_1610_07a0 = 1;
    SELECTPALETTE(puVar4,param_1 == 0,DAT_1610_064e);
    uVar2 = FUN_1068_0000(DAT_1610_064e,DAT_1610_07f6);
    DAT_1610_07a0 = 0;
    return uVar2;
  }
  return 0;
}


