
/* ==== WIZARDDLG @ 1008:253a ==== 
 * signature: undefined __stdcall16far WIZARDDLG(void)
 * body: 1008:253a-1008:2694
 */

undefined2 __stdcall16far
WIZARDDLG(undefined2 param_1,int param_2,int param_3,int param_4,undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 unaff_CS;
  
  if (param_4 == 1) {
    uVar3 = DEFWINDOWPROC(unaff_CS,param_1,param_2,param_3,1);
    ENABLEWINDOW(0x1088,0);
    return uVar3;
  }
  if (param_4 == 7) {
    SETFOCUS();
    return 0;
  }
  if (param_4 != 0xc) {
    if (param_4 == 0x14) {
      return 1;
    }
    if (param_4 - 0x14U < 0x71) goto LAB_1008_2683;
    if (param_4 != 0x85 && param_4 != 0x86) {
      if (param_4 == 0x112) {
        if (param_3 == -0xfd0) {
          return 0;
        }
        if (param_3 == -0xfe0) {
          return 0;
        }
        if (param_3 == -0x1000) {
          return 0;
        }
        if (param_3 == -4000) {
          unaff_CS = 0x1008;
          iVar1 = FUN_1008_c6ea(param_5,0x1018);
          if (iVar1 == 0) {
            return 0;
          }
        }
      }
      else if (param_4 == 0x117) {
        if (param_2 != 0) {
          iVar1 = GETMENUITEMCOUNT();
          for (iVar4 = 0; iVar4 < iVar1; iVar4 = iVar4 + 1) {
            iVar2 = GETMENUITEMID(0x1088,iVar4);
            if ((((iVar2 == -0xee0) || (iVar2 == -0x1000)) || (iVar2 == -0xfe0)) ||
               (iVar2 == -0xfd0)) {
              ENABLEMENUITEM(0x1088,0x401,iVar4);
            }
          }
          return 0;
        }
        return 1;
      }
      goto LAB_1008_2683;
    }
  }
  if (((DAT_1018_0536 != 0 || DAT_1018_0534 != (code *)0x0) && (DAT_1018_0460 == 0)) &&
     (uVar3 = (*DAT_1018_0534)(), param_4 != 0xc)) {
    return uVar3;
  }
LAB_1008_2683:
  uVar3 = DEFWINDOWPROC(unaff_CS,param_1,param_2,param_3,param_4);
  return uVar3;
}


