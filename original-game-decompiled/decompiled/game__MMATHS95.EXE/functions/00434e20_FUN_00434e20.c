
/* ==== FUN_00434e20 @ 00434e20 ==== 
 * signature: undefined __stdcall FUN_00434e20(void)
 * body: 00434e20-00434eae
 */

void FUN_00434e20(void)

{
  short sVar1;
  undefined4 uVar2;
  uint *local_c;
  int local_8 [2];
  
  sVar1 = FUN_00411c60(local_8,(int *)&local_c,'\x01');
  if (sVar1 < 1) {
    if (sVar1 == 0) {
      uVar2 = FUN_00434d80();
      if ((char)uVar2 != '\0') {
        FUN_00437ce0();
        return;
      }
    }
  }
  else {
    FUN_004106f0((int *)0x0);
    if (DAT_0051090e == 0) {
      uVar2 = FUN_00434d80();
      if ((char)uVar2 != '\0') {
        FUN_00437d90('\x01' - (local_c == (uint *)0x0),'\x01');
        FUN_00411d20(0,local_8,local_c);
        return;
      }
    }
    FUN_00411d20(0,local_8,local_c);
    DAT_005108f8 = 9;
    FUN_0040f4f0();
  }
  return;
}


