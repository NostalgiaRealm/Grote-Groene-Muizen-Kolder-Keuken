
/* ==== FUN_0046fb50 @ 0046fb50 ==== 
 * signature: byte __stdcall FUN_0046fb50(void)
 * body: 0046fb50-0046fcd3
 */

byte FUN_0046fb50(void)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  
  FUN_0046ff30();
  FUN_0046fa20(DAT_0051047c,10,(uint *)0x0);
  if (DAT_0051bbb4 == '\0') {
LAB_0046fb89:
    if ((*(byte *)(*DAT_00510484 + 8) & 1) == 0) {
      cVar1 = FUN_004f24a0(DAT_0051047c,(uint *)0x0,&DAT_00510ea6);
      if (cVar1 == '\0') {
        DAT_0051bbb8 = FUN_0045a980();
        goto LAB_0046fca0;
      }
    }
  }
  else {
    if (*(char *)(*DAT_00510484 + 3) == '\0') {
      return 7;
    }
    if (DAT_0051bbb4 == '\0') goto LAB_0046fb89;
  }
  DAT_0051bbb4 = '\x01';
  uVar2 = FUN_0046f8c0(DAT_0051047c,0,*(uint *)(*DAT_00510484 + 8));
  if ((char)uVar2 == '\0') {
    DAT_0051bbb8 = FUN_0045a980();
    if (DAT_0051bbb8 == 0) {
      return 7;
    }
  }
  else {
    FUN_00470280();
    DAT_0051bbb8 = FUN_0045a980();
    if (DAT_0051bbb8 == 0) {
      cVar1 = FUN_0046f910(DAT_0051047c);
      if (cVar1 == '\0') {
        DAT_0051bbb8 = -0x6c;
      }
      else {
        FUN_0044f150();
        FUN_0046f950(DAT_0051047c,1 - (*(char *)(*DAT_00510484 + 4) == '\0'));
        uVar3 = 0x11000000;
        if (DAT_00510481 != '\0') {
          uVar3 = 0x51000000;
        }
        FUN_0046f930(DAT_0051047c,uVar3);
        DAT_0051bbb8 = FUN_0045a980();
        if (DAT_0051bbb8 == 0) {
          DAT_0051bbb8 = 0;
          FUN_0046fce0();
        }
      }
    }
  }
LAB_0046fca0:
  if (DAT_0051bbb8 != 0) {
    FUN_004f2510();
    FUN_004f2600(&DAT_00510370,(int)DAT_0051bbb8);
  }
  return (DAT_0051bbb0 == '\0') - 1U & 7;
}


