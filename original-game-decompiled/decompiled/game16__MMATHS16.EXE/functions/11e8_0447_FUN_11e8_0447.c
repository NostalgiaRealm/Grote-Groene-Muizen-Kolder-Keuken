
/* ==== FUN_11e8_0447 @ 11e8:0447 ==== 
 * signature: undefined FUN_11e8_0447(void)
 * body: 11e8:0447-11e8:0469
 */

void FUN_11e8_0447(void)

{
  int in_AX;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if (in_AX == 1) {
    *(undefined2 *)(unaff_BP + -4) = 2;
    FUN_11e8_046a();
    return;
  }
  if (in_AX == 4) {
    *(undefined2 *)(unaff_BP + -4) = 0x10;
    FUN_11e8_046a();
    return;
  }
  if (in_AX == 8) {
    *(undefined2 *)(unaff_BP + -4) = 0x100;
    FUN_11e8_046a();
    return;
  }
  *(undefined2 *)(unaff_BP + -4) = 0;
  FUN_11e8_046a();
  return;
}


