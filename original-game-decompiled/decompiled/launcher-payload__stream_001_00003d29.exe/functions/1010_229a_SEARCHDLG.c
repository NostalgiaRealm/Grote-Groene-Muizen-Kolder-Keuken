
/* ==== SEARCHDLG @ 1010:229a ==== 
 * signature: undefined __stdcall16far SEARCHDLG(void)
 * body: 1010:229a-1010:23a0
 */

undefined2 __stdcall16far SEARCHDLG(void)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  int in_stack_0000000a;
  undefined2 in_stack_0000000c;
  undefined1 local_22 [32];
  
  if (in_stack_0000000a == 0x110) {
    FUN_1010_4b0e(in_stack_0000000c,0x1018);
    FUN_1010_24e6(in_stack_0000000c,0);
    SETDLGITEMTEXT(0x1010,0xfac,0x1018,0x3ed);
    SETTIMER(0x1088,0,0,0xfa,0xef1);
  }
  else if (in_stack_0000000a != 0x111) {
    if (in_stack_0000000a == 0x113) {
      uVar3 = 0x1088;
      KILLTIMER(unaff_CS,0xef1);
      DAT_1018_0eac = '\0';
      if (DAT_1018_08e6 == '\x02') {
        uVar3 = 0x1008;
        FUN_1008_6cde();
      }
      else if (DAT_1018_08e6 == '\x01') {
        uVar3 = 0x1010;
        FUN_1010_27e0(0xdac,0x1018,0xeac,0x1018);
      }
      else {
        iVar2 = 0x41;
        while ((iVar2 < 0x5b && (DAT_1018_0eac == '\0'))) {
          iVar1 = FUN_1010_342e(iVar2 + -0x41,in_stack_0000000c);
          if (((iVar1 == 3) && ((DAT_1018_0a14 & 2) == 0)) ||
             ((iVar1 = FUN_1010_342e(iVar2 + -0x41,in_stack_0000000c), iVar1 == 4 &&
              ((DAT_1018_0a14 & 6) != 0)))) {
            _WSPRINTF(0x1010,local_22);
            FUN_1010_23a2(local_22);
          }
          uVar3 = 0x1010;
          iVar2 = iVar2 + 1;
        }
      }
      ENDDIALOG(uVar3,1);
    }
    return 0;
  }
  return 1;
}


