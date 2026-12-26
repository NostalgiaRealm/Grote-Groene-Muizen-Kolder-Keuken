
/* ==== FUN_1130_0748 @ 1130:0748 ==== 
 * signature: undefined __stdcall16far FUN_1130_0748(void)
 * body: 1130:0748-1130:078f
 */

void __stdcall16far FUN_1130_0748(int param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined2 unaff_SS;
  
  *(char *)&DAT_1610_04f4 = param_4;
  if (param_4 == '\0') {
    *(undefined4 *)&DAT_1610_04e0 = 0;
    *(undefined4 *)0x4dc = 0;
  }
  else {
    *(undefined4 *)&DAT_1610_04e0 = param_3;
    *(undefined4 *)0x4dc = param_2;
    if (param_1 != 0) {
      *(int *)&DAT_1610_04e4 = param_1;
      return;
    }
  }
  *(undefined2 *)&DAT_1610_04e4 = 0x7fff;
  return;
}


