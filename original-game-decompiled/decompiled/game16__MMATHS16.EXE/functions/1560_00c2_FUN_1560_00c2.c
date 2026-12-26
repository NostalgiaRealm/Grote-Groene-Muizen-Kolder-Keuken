
/* ==== FUN_1560_00c2 @ 1560:00c2 ==== 
 * signature: undefined __stdcall16far FUN_1560_00c2(void)
 * body: 1560:00c2-1560:00fc;1560:00fe-1560:0102;1560:0104-1560:0108;1560:010a-1560:0134
 */

void __stdcall16far FUN_1560_00c2(int param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  long lVar2;
  
  lVar2 = FUN_1010_02c0(*param_3);
  if ((lVar2 != 0) && (param_2 == 0)) {
    if (param_1 == 0x45) {
      uVar1 = 3;
    }
    else if (param_1 == 0x234) {
      uVar1 = 1;
    }
    else {
      if (param_1 != 0x235) {
        return;
      }
      uVar1 = 7;
    }
    *(undefined2 *)((int)lVar2 + 0x18) = uVar1;
    FUN_14d0_092a(*param_3,lVar2);
    FUN_1220_0868();
  }
  return;
}


