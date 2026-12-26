
/* ==== FUN_10b8_0e66 @ 10b8:0e66 ==== 
 * signature: undefined __stdcall16far FUN_10b8_0e66(void)
 * body: 10b8:0e66-10b8:0e9f;10b8:0ec4-10b8:0ecc;10b8:0ece-10b8:0f15
 */

void __stdcall16far FUN_10b8_0e66(int param_1,undefined2 param_2)

{
  char cVar1;
  
  if (*(long *)(param_1 + 0xc) != 0) {
    cVar1 = FUN_10b8_0878();
    if (cVar1 == '\0') {
      switch(*(undefined2 *)(param_1 + 0x16)) {
      case 0:
      case 1:
        FUN_10b8_0dd2(param_1,param_2);
        return;
      default:
        FUN_10c0_07cc(param_1,param_2);
        break;
      case 9:
      case 0xb:
        FUN_13e8_019c(param_1,param_2);
        return;
      case 0xc:
        FUN_10b8_137c(param_1,param_2);
        return;
      case 0xf:
        FUN_10b8_13c8(param_1,param_2);
        return;
      case 0x10:
        FUN_10b8_0e1e(param_1,param_2);
        return;
      case 0x11:
        FUN_13e8_03d0(param_1,param_2);
      }
    }
    else {
      DAT_1610_2d6a = 7;
    }
  }
  return;
}


