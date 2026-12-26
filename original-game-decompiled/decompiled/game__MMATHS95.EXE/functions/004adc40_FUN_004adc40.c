
/* ==== FUN_004adc40 @ 004adc40 ==== 
 * signature: undefined __stdcall FUN_004adc40(void)
 * body: 004adc40-004adcce
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004adc40(void)

{
  uint uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  FUN_00401360(DAT_00512d14);
  FUN_004ad320(*DAT_00512d14);
  uVar1 = *DAT_00512d14;
  uVar3 = FUN_004ad8c0(uVar1,'\0');
  *(bool *)(uVar1 + 0x46) = (char)uVar3 == '\0';
  FUN_00401390(DAT_00512d14);
  DAT_00519bc4 = (undefined1)DAT_00512f70;
  uVar2 = CONCAT44(_DAT_0050fa94,_DAT_0050fa90);
  if (DAT_00512f70 != 0) {
    DAT_00512f70 = 0;
    _DAT_0050fa90 = FUN_00431e60(DAT_00512ac6,&DAT_00512b76);
    FUN_00432c30(0x512ab0,(undefined4 *)&DAT_0050fa90,7);
    uVar2 = _DAT_0050fa90;
  }
  _DAT_0050fa94 = (undefined4)((ulonglong)uVar2 >> 0x20);
  _DAT_0050fa90 = (undefined4)uVar2;
  return;
}


