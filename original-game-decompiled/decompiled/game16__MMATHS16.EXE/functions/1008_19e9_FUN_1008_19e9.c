
/* ==== FUN_1008_19e9 @ 1008:19e9 ==== 
 * signature: undefined __cdecl16far FUN_1008_19e9(void)
 * body: 1008:19e9-1008:1a0d
 */

undefined2 __cdecl16far FUN_1008_19e9(void)

{
  code *pcVar1;
  int unaff_BP;
  longdouble in_ST0;
  longdouble in_ST1;
  undefined2 uVar2;
  
  uVar2 = 0x1610;
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)((uint)(in_ST0 < in_ST1) << 8 | (uint)(NAN(in_ST0) || NAN(in_ST1)) << 10 |
            (uint)(in_ST0 == in_ST1) << 0xe,0x1610,unaff_BP + 1);
  return uVar2;
}


