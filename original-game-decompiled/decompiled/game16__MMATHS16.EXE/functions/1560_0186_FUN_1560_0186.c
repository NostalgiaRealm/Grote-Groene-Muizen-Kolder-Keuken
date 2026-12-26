
/* ==== FUN_1560_0186 @ 1560:0186 ==== 
 * signature: undefined __stdcall16far FUN_1560_0186(void)
 * body: 1560:0186-1560:01c4;1560:01c6-1560:01f9
 */

void __stdcall16far FUN_1560_0186(int param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  long lVar1;
  undefined1 local_3;
  
  lVar1 = FUN_1010_02c0(*param_3);
  if ((lVar1 != 0) && (param_2 == 0)) {
    if (param_1 == 0x21d) {
      local_3 = 1;
    }
    else if (param_1 == 0x236) {
      local_3 = 0;
    }
    else if (param_1 == 0x237) {
      local_3 = 2;
    }
    else {
      if (param_1 != 0x238) {
        return;
      }
      local_3 = 3;
    }
    *(undefined1 *)((int)lVar1 + 0x1b) = local_3;
    FUN_1550_0000(8,*param_3);
  }
  return;
}


