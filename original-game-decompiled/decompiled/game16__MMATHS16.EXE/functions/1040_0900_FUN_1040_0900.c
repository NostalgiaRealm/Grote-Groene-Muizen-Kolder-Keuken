
/* ==== FUN_1040_0900 @ 1040:0900 ==== 
 * signature: undefined __cdecl16far FUN_1040_0900(void)
 * body: 1040:0900-1040:091a;1040:092c-1040:0944;1040:0946-1040:0951
 */

void __cdecl16far FUN_1040_0900(void)

{
  DAT_1610_2e34 = 1;
  switch(*(undefined2 *)0x70d4) {
  case 1:
    FUN_1110_1bde();
    return;
  case 2:
    FUN_1110_0a40();
    return;
  case 3:
  case 5:
    if (DAT_1610_2e2d == '\0') {
      FUN_14d8_08b4();
      return;
    }
    break;
  case 6:
    FUN_1100_0a28();
    return;
  case 8:
    FUN_1598_147c();
  }
  return;
}


