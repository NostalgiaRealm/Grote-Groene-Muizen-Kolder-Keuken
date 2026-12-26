
/* ==== FUN_0046fce0 @ 0046fce0 ==== 
 * signature: undefined4 __stdcall FUN_0046fce0(void)
 * body: 0046fce0-0046fdda
 */

undefined4 FUN_0046fce0(void)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  short sVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar5;
  undefined2 local_12;
  short local_10;
  undefined *local_e;
  
  bVar1 = false;
  local_12 = 0;
  bVar2 = true;
  cVar3 = FUN_0045d060(0x40,&local_10);
  if (cVar3 != '\0') {
    FUN_004f2550(local_e,'\0');
  }
  while( true ) {
    do {
      do {
        FUN_00406710(&local_10);
        sVar4 = FUN_0045a980();
        if (sVar4 != 0) {
          bVar1 = true;
          local_12 = FUN_0045a980();
        }
      } while (!bVar2);
      if (DAT_0051bbc0 != '\0') {
        DAT_0051bbc0 = '\0';
        bVar1 = true;
      }
      if ((bVar1) || (DAT_0051a6a8 != 0)) goto LAB_0046fdc4;
      FUN_0046f970();
      cVar3 = FUN_0046fa00(DAT_0051047c,0x10);
    } while (cVar3 == '\0');
    cVar3 = FUN_0046fa00(DAT_0051047c,0x3d);
    if (cVar3 == '\0') break;
    DAT_0051bbbc = 0;
    if (*(char *)(*DAT_00510484 + 2) == '\0') {
      bVar2 = false;
    }
  }
  cVar3 = FUN_0046fa00(DAT_0051047c,0x11);
  uVar5 = extraout_var;
  if (cVar3 == '\0') goto LAB_0046fdd1;
  DAT_0051bbb0 = 1;
LAB_0046fdc4:
  FUN_0046f940(DAT_0051047c,0);
  uVar5 = extraout_var_00;
LAB_0046fdd1:
  return CONCAT22(uVar5,local_12);
}


