
/* ==== FUN_1008_393a @ 1008:393a ==== 
 * signature: undefined __cdecl16near FUN_1008_393a(void)
 * body: 1008:3918-1008:392d;1008:3935-1008:39a8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16near FUN_1008_393a(undefined2 param_1,undefined2 param_2)

{
  byte bVar1;
  code *pcVar2;
  longdouble lVar3;
  char cVar4;
  int iVar5;
  char in_CL;
  int unaff_BP;
  undefined2 unaff_SS;
  longdouble in_ST0;
  longdouble lVar6;
  longdouble lVar7;
  
  *(undefined1 *)(unaff_BP + -0x11) = 0xff;
  if (in_CL != '\0') {
    in_ST0 = ABS(in_ST0);
  }
  lVar3 = (longdouble)1.3421773e+08;
  *(uint *)(unaff_BP + -10) =
       (uint)(in_ST0 < lVar3) << 8 | (uint)(NAN(in_ST0) || NAN(lVar3)) << 10 |
       (uint)(in_ST0 == lVar3) << 0xe;
  pcVar2 = (code *)swi(0x3d);
  (*pcVar2)();
  if ((*(byte *)(unaff_BP + -9) & 0x41) == 0) {
    *(undefined1 *)(unaff_BP + -0x11) = 6;
    lVar3 = (longdouble)2.1474836e+09;
    *(uint *)(unaff_BP + -10) =
         (uint)(in_ST0 < lVar3) << 8 | (uint)(NAN(in_ST0) || NAN(lVar3)) << 10 |
         (uint)(in_ST0 == lVar3) << 0xe;
    pcVar2 = (code *)swi(0x3d);
    (*pcVar2)();
    if ((*(byte *)(unaff_BP + -9) & 0x41) == 0) {
      *(undefined1 *)(unaff_BP + -0x11) = 5;
      if (*(char *)(unaff_BP + -0x11) < '\x01') {
        *(undefined1 *)(unaff_BP + -0x11) = 1;
      }
      return param_2;
    }
  }
  lVar7 = _UINT_1610_175a;
  lVar3 = (longdouble)0;
  lVar6 = in_ST0 - (longdouble)(unkint10)(in_ST0 / _UINT_1610_175a) * _UINT_1610_175a;
  *(uint *)(unaff_BP + -10) =
       (uint)NAN(_UINT_1610_175a) << 8 | (uint)(_UINT_1610_175a < lVar3) << 9 |
       (uint)(_UINT_1610_175a != lVar3) << 10 | (uint)(_UINT_1610_175a == lVar3) << 0xe;
  pcVar2 = (code *)swi(0x3d);
  (*pcVar2)();
  bVar1 = *(byte *)(unaff_BP + -9);
  if ((bVar1 & 2) != 0) {
    lVar6 = lVar7 - lVar6;
  }
  fptan(lVar6);
  cVar4 = (char)(bVar1 << 1) >> 1;
  iVar5 = CONCAT11(bVar1 >> 2,(cVar4 << 1 | cVar4 < '\0') << 1 | bVar1 >> 1 & 1) + -2;
  return CONCAT11((char)((uint)iVar5 >> 8),(char)iVar5 + -2);
}


