
/* ==== FUN_1050_0b00 @ 1050:0b00 ==== 
 * signature: undefined __stdcall16far FUN_1050_0b00(void)
 * body: 1050:0b00-1050:0b20;1050:0b22-1050:0b42;1050:0b44-1050:0b4a;1050:0b4c-1050:0b64
 */

int __stdcall16far FUN_1050_0b00(uint param_1,int param_2)

{
  byte bVar1;
  
  if (param_1 == 0x20) {
    param_2 = param_2 << 2;
  }
  else if (param_1 < 0x21) {
    bVar1 = (byte)param_1;
    if (bVar1 == 4) {
      param_2 = param_2 >> 1;
    }
    else if (bVar1 < 5) {
      if (bVar1 == 1) {
        param_2 = param_2 >> 3;
      }
      else if (bVar1 == 2) {
        param_2 = param_2 >> 2;
      }
    }
    else if (bVar1 == 0x10) {
      param_2 = param_2 * 2;
    }
    else if (bVar1 == 0x18) {
      param_2 = param_2 * 3;
    }
  }
  return param_2;
}


