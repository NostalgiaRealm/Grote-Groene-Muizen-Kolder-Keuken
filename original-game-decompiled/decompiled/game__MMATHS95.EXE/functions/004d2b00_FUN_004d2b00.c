
/* ==== FUN_004d2b00 @ 004d2b00 ==== 
 * signature: undefined4 __stdcall FUN_004d2b00(void)
 * body: 004d2b00-004d2bbb
 */

uint FUN_004d2b00(void)

{
  bool bVar1;
  undefined3 extraout_var;
  uint3 extraout_var_00;
  uint uVar2;
  int local_10;
  int local_c;
  byte local_8 [8];
  
  do {
    FUN_00436660();
    FUN_00436ae0(DAT_005107ea);
    bVar1 = FUN_00436ad0(DAT_005107ea);
    if (bVar1) {
      uVar2 = FUN_004d55b0(0x10);
      return uVar2 & 0xffffff00;
    }
    FUN_00436610();
    bVar1 = FUN_004d56e0((byte *)&local_10,0x43);
    if (bVar1) {
      bVar1 = FUN_004d56e0(local_8,0x2f);
      if (bVar1) {
        return (uint)extraout_var_00 << 8;
      }
      FUN_00439890((undefined4 *)local_8);
    }
    else if ((local_10 == 8) && (local_c == 0x1a)) {
      return CONCAT31(extraout_var,1);
    }
    FUN_00439890(&local_10);
    uVar2 = FUN_00436540();
    if ((char)uVar2 == '\0') {
      uVar2 = FUN_004d55b0(0x10);
    }
  } while (DAT_005107e8 == 0);
  return uVar2 & 0xffffff00;
}


