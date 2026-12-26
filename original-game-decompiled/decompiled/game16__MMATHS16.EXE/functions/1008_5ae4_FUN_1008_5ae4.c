
/* ==== FUN_1008_5ae4 @ 1008:5ae4 ==== 
 * signature: undefined FUN_1008_5ae4(void)
 * body: 1008:5ae4-1008:5b14
 */

void FUN_1008_5ae4(void)

{
  uint *in_BX;
  int unaff_BP;
  undefined2 unaff_SS;
  uint uStack_c;
  int iStack_a;
  uint uStack_8;
  uint uStack_6;
  uint uStack_4;
  uint uStack_2;
  
  uStack_2 = in_BX[5];
  uStack_4 = in_BX[4];
  uStack_6 = in_BX[3];
  uStack_8 = in_BX[2];
  uStack_c = *in_BX;
  iStack_a = (in_BX[1] - 1) + (uint)(uStack_c < 0x8000);
  FUN_1008_5b1b(&uStack_c,unaff_SS,*(undefined2 *)(unaff_BP + 8),*(undefined2 *)(unaff_BP + 10));
  FUN_1008_5ab3();
  return;
}


