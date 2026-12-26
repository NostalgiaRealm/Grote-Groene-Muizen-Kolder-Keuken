
/* ==== FUN_1080_0d80 @ 1080:0d80 ==== 
 * signature: undefined __stdcall16far FUN_1080_0d80(void)
 * body: 1080:0d80-1080:0d9c;1080:0d9e-1080:0dca;1080:0dcc-1080:0deb
 */

undefined2 __stdcall16far FUN_1080_0d80(uint *param_1,uint param_2,int param_3)

{
  if (param_3 != 8) {
    if (param_3 == 0x20) {
      param_2 = param_2 << 2;
    }
    else if (param_3 == 1) {
      param_2 = param_2 + 7 >> 3;
    }
    else if (param_3 == 2) {
      param_2 = param_2 + 3 >> 2;
    }
    else if (param_3 == 4) {
      param_2 = param_2 + 1 >> 1;
    }
    else {
      if (param_3 != 0x10) {
        return 0;
      }
      param_2 = param_2 * 2;
    }
  }
  *param_1 = param_2 + 1 & 0xfffe;
  return 1;
}


