
/* ==== FUN_004c89a0 @ 004c89a0 ==== 
 * signature: undefined __stdcall FUN_004c89a0(void)
 * body: 004c89a0-004c8a83
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c89a0(void)

{
  if ((char)(ram0x00512572 >> 0x18) == '\x01') {
    if ((ram0x00512572 & 1) == 0) {
      if (DAT_00512b82 == '\0') {
        FUN_00405260(0);
        FUN_004cb540('\0');
        DAT_005125dd = 1;
        if (DAT_00512558 != 0) {
          FUN_004cb6d0();
        }
        FUN_004cb6b0(0);
      }
      else {
        DAT_00512b83 = DAT_00512aba;
        FUN_0048f5a0(0x510eae);
      }
      DAT_00512598 = 1;
    }
    else {
      if (DAT_00512b82 == '\0') {
        DAT_005125dd = 0;
        FUN_00468300(_DAT_00512b98);
        FUN_00401750(DAT_00512ac6);
        FUN_00450900(&DAT_00512ab2);
        FUN_004572e0((short *)&DAT_00512ab2);
        FUN_004651c0();
        FUN_004cb6b0(1);
        FUN_004cb540('\x01');
      }
      else {
        FUN_004ab050();
      }
      DAT_00512598 = 0;
    }
    if (DAT_005125fd == '\0') {
      FUN_00455a50();
      DAT_005125fd = '\x01';
    }
  }
  return;
}


