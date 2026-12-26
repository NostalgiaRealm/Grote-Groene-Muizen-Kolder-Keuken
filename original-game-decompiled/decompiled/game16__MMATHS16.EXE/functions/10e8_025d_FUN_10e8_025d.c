
/* ==== FUN_10e8_025d @ 10e8:025d ==== 
 * signature: undefined FUN_10e8_025d(void)
 * body: 10e8:025d-10e8:027f
 */

void FUN_10e8_025d(void)

{
  code *pcVar1;
  int in_AX;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined1 uVar2;
  longdouble lVar3;
  
  if (in_AX == 4) {
    lVar3 = (longdouble)*(double *)*(undefined4 *)*(undefined2 *)(unaff_BP + 10);
    pcVar1 = (code *)swi(0x3d);
    (*pcVar1)();
    *(double *)*(undefined4 *)*(undefined2 *)0x8784 =
         (double)(lVar3 * (longdouble)*(double *)*(undefined4 *)*(undefined2 *)0x8784);
    pcVar1 = (code *)swi(0x3d);
    (*pcVar1)();
    FUN_10e8_0280();
    return;
  }
  if (in_AX == 5) {
    lVar3 = (longdouble)*(double *)*(undefined4 *)*(undefined2 *)(unaff_BP + 10);
    pcVar1 = (code *)swi(0x3d);
    (*pcVar1)();
    *(double *)*(undefined4 *)*(undefined2 *)0x8784 =
         (double)(lVar3 + (longdouble)*(double *)*(undefined4 *)*(undefined2 *)0x8784);
    pcVar1 = (code *)swi(0x3d);
    (*pcVar1)();
    FUN_10e8_0280();
    return;
  }
  if (in_AX == 6) {
    lVar3 = (longdouble)*(double *)*(undefined4 *)*(undefined2 *)(unaff_BP + 10);
    pcVar1 = (code *)swi(0x3d);
    (*pcVar1)();
    *(double *)*(undefined4 *)*(undefined2 *)0x8784 =
         (double)(lVar3 - (longdouble)*(double *)*(undefined4 *)*(undefined2 *)0x8784);
    pcVar1 = (code *)swi(0x3d);
    (*pcVar1)();
    FUN_10e8_0280();
    return;
  }
  uVar2 = in_AX == 7;
  if ((bool)uVar2) {
    *(undefined8 *)(unaff_BP + -10) = *(undefined8 *)*(undefined4 *)*(undefined2 *)0x8784;
    pcVar1 = (code *)swi(0x3d);
    (*pcVar1)();
    FUN_1008_19e9();
    if ((bool)uVar2) {
      FUN_1500_64f4();
    }
    else {
      *(double *)*(undefined4 *)*(undefined2 *)0x8784 =
           *(double *)*(undefined4 *)*(undefined2 *)(unaff_BP + 10) / *(double *)(unaff_BP + -10);
      pcVar1 = (code *)swi(0x3d);
      (*pcVar1)();
    }
    FUN_10e8_0280();
    return;
  }
  FUN_10e8_0280();
  return;
}


