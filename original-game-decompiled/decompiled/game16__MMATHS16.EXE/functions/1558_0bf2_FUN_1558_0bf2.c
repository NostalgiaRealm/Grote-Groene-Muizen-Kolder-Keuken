
/* ==== FUN_1558_0bf2 @ 1558:0bf2 ==== 
 * signature: undefined __stdcall16far FUN_1558_0bf2(void)
 * body: 1558:0bf2-1558:0c2a;1558:0c2c-1558:0c30;1558:0c32-1558:0c4d
 */

void __stdcall16far FUN_1558_0bf2(int param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  long lVar2;
  
  lVar2 = FUN_1010_02c0(*param_3);
  if ((lVar2 != 0) && (param_2 == 0)) {
    if (param_1 == 0x22f) {
      uVar1 = 1;
    }
    else if (param_1 == 0x230) {
      uVar1 = 2;
    }
    else {
      if (param_1 != 0x231) {
        return;
      }
      uVar1 = 3;
    }
    *(undefined2 *)((int)lVar2 + 0x34) = uVar1;
    FUN_1550_0000(8,*param_3);
  }
  return;
}


