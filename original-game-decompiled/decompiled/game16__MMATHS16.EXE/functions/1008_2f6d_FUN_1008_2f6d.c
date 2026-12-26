
/* ==== FUN_1008_2f6d @ 1008:2f6d ==== 
 * signature: undefined FUN_1008_2f6d(void)
 * body: 1008:2f6d-1008:2f73
 */

void FUN_1008_2f6d(void)

{
  int unaff_BP;
  undefined2 unaff_SS;
  undefined1 in_ZF;
  
  FUN_1008_4b20();
  if ((bool)in_ZF) {
    *(undefined1 *)(unaff_BP + -0x11) = 3;
    return;
  }
  if (*(char *)(unaff_BP + -0x11) < '\x01') {
    *(undefined1 *)(unaff_BP + -0x11) = 1;
  }
  return;
}


