
/* ==== FUN_1208_069d @ 1208:069d ==== 
 * signature: undefined FUN_1208_069d(void)
 * body: 1208:069d-1208:06cf
 */

void FUN_1208_069d(void)

{
  int in_AX;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if (in_AX == 1) {
    *(undefined2 *)(unaff_BP + -6) = 0;
    *(undefined2 *)(unaff_BP + -4) = 0x15e8;
    FUN_1208_06d0();
    return;
  }
  if (in_AX == 2) {
    *(undefined2 *)(unaff_BP + -6) = 0xc4;
    *(undefined2 *)(unaff_BP + -4) = 0x15e8;
    FUN_1208_06d0();
    return;
  }
  if (in_AX == 4) {
    *(undefined2 *)(unaff_BP + -6) = 0x18c;
    *(undefined2 *)(unaff_BP + -4) = 0x15e8;
    FUN_1208_06d0();
    return;
  }
  if (in_AX == 8) {
    *(undefined2 *)(unaff_BP + -6) = 0x253;
    *(undefined2 *)(unaff_BP + -4) = 0x15e8;
    FUN_1208_06d0();
    return;
  }
  if (in_AX == 0x10) {
    *(undefined2 *)(unaff_BP + -6) = 0x2f3;
    *(undefined2 *)(unaff_BP + -4) = 0x15e8;
    FUN_1208_06d0();
    return;
  }
  if (in_AX == 0x20) {
    *(undefined2 *)(unaff_BP + -6) = 0x389;
    *(undefined2 *)(unaff_BP + -4) = 0x15e8;
    FUN_1208_06d0();
    return;
  }
  *(undefined2 *)(unaff_BP + -6) = 0;
  *(undefined2 *)(unaff_BP + -4) = 0;
  FUN_1208_06d0();
  return;
}


