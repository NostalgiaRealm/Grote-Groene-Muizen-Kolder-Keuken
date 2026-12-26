
/* ==== FUN_1008_2f74 @ 1008:2f74 ==== 
 * signature: undefined __cdecl16near FUN_1008_2f74(void)
 * body: 1008:2f32-1008:2f34;1008:2f3b-1008:2f4c;1008:2f59-1008:2f65;1008:2f74-1008:2fb7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1008_2f74(void)

{
  code *pcVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  longdouble in_ST0;
  longdouble lVar2;
  longdouble lVar3;
  
  *(undefined1 *)(unaff_BP + -0x11) = 0xff;
  lVar2 = ABS(in_ST0);
  *(uint *)(unaff_BP + -10) =
       (uint)(_DAT_1610_1690 < lVar2) << 8 | (uint)(NAN(_DAT_1610_1690) || NAN(lVar2)) << 10 |
       (uint)(_DAT_1610_1690 == lVar2) << 0xe;
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  if ((*(byte *)(unaff_BP + -9) & 0x41) == 0) {
    lVar3 = ROUND(in_ST0);
    lVar2 = (longdouble)0;
    *(uint *)(unaff_BP + -10) =
         (uint)(lVar3 < lVar2) << 8 | (uint)(NAN(lVar3) || NAN(lVar2)) << 10 |
         (uint)(lVar3 == lVar2) << 0xe;
    pcVar1 = (code *)swi(0x3d);
    (*pcVar1)();
    lVar3 = in_ST0 - lVar3;
    lVar2 = (longdouble)0;
    *(uint *)(unaff_BP + -10) =
         (uint)(lVar3 < lVar2) << 8 | (uint)(NAN(lVar3) || NAN(lVar2)) << 10 |
         (uint)(lVar3 == lVar2) << 0xe;
    f2xm1(ABS(lVar3));
    return;
  }
  lVar2 = (longdouble)0;
  *(uint *)(unaff_BP + -10) =
       (uint)(in_ST0 < lVar2) << 8 | (uint)(NAN(in_ST0) || NAN(lVar2)) << 10 |
       (uint)(in_ST0 == lVar2) << 0xe;
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  if ((*(byte *)(unaff_BP + -9) & 1) == 0) {
    *(undefined1 *)(unaff_BP + -0x11) = 3;
    return;
  }
  switchD_1008:3aff::caseD_f2();
  return;
}


