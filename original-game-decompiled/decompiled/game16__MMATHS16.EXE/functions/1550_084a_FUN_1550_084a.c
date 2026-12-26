
/* ==== FUN_1550_084a @ 1550:084a ==== 
 * signature: undefined __stdcall16far FUN_1550_084a(void)
 * body: 1550:084a-1550:087e;1550:0880-1550:0894;1550:0896-1550:089a;1550:089c-1550:08a0;1550:08a2-1550:08a6;1550:08a8-1550:08c6
 */

void __stdcall16far FUN_1550_084a(int param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  long lVar2;
  
  lVar2 = FUN_1010_02c0(*param_2);
  if ((lVar2 != 0) && (*(char *)((int)lVar2 + 0xe) != '\0')) {
    if (param_1 < 4) {
      if (param_1 < 0) {
        param_1 = 0;
      }
    }
    else {
      param_1 = 3;
    }
    if (param_1 == 0) {
      uVar1 = 4;
    }
    else if (param_1 == 1) {
      uVar1 = 8;
    }
    else if (param_1 == 2) {
      uVar1 = 0xc;
    }
    else {
      uVar1 = 0;
    }
    FUN_13d8_0512(uVar1,lVar2);
    FUN_1220_0868(9,*param_2);
  }
  return;
}


