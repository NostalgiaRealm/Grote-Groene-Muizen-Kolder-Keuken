
/* ==== FUN_004f2320 @ 004f2320 ==== 
 * signature: undefined __stdcall FUN_004f2320(void)
 * body: 004f2320-004f246a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f2320(void)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  
  _DAT_0051266e = DAT_0051255c;
  DAT_0051255c = (short)DAT_00512570._2_1_;
  DAT_00512554 = (ushort)((uint)ram0x00512572 >> 8) & 0xff;
  DAT_00512520 = ram0x00512576;
  uVar1 = FUN_004611a0(0x16);
  DAT_00512d2a = (undefined2)uVar1;
  DAT_00512d18 = FUN_00404b50();
  if ((DAT_0051257c._3_1_ & 1) == 0) {
    if ((*(char *)(DAT_005125f0 + 0x39d) == '\0') && (DAT_0051255c == 0x1b)) {
      *(undefined1 *)(DAT_005125f0 + 0x397) = 1;
      return;
    }
    FUN_004069b0();
  }
  else {
    if (*(char *)(DAT_005125f0 + 0x39d) == '\0') {
      if (((DAT_0051255c == 0x2e) || (DAT_0051255c == 0x51)) || (DAT_0051255c == 0x71)) {
        *(undefined1 *)(DAT_005125f0 + 0x397) = 1;
        if (DAT_0051255c == 0x2e) {
          return;
        }
        *(undefined1 *)(DAT_005125f0 + 0x396) = 1;
        return;
      }
      if ((DAT_0051255c == 0x60) || (DAT_0051255c == 0x7e)) {
        FUN_004cb540(DAT_0051261d == '\0');
        return;
      }
    }
    if (*(int *)(DAT_005125f0 + 0x9a) == 0) {
      FUN_004069b0();
      return;
    }
    iVar2 = FUN_0047ed10((byte)DAT_0051255c);
    sVar3 = (short)((uint)iVar2 >> 0x10);
    if (0x5fff < sVar3) {
      FUN_0047eb80(0);
      FUN_004cd7f0(sVar3,(short)iVar2);
      return;
    }
  }
  return;
}


