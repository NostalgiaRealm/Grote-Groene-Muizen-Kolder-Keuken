
/* ==== FUN_1140_04e8 @ 1140:04e8 ==== 
 * signature: undefined __stdcall16far FUN_1140_04e8(void)
 * body: 1140:04e8-1140:0508;1140:050a-1140:0537
 */

void __stdcall16far FUN_1140_04e8(char param_1,undefined2 param_2)

{
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = FUN_1068_0762(param_1,param_2);
  if (lVar2 != 0) {
    return;
  }
  if (param_1 != '\0') {
    return;
  }
  uVar3 = *(undefined4 *)0x8798;
  uVar1 = FUN_10a8_1f52(param_2);
  FUN_1060_0b22(0,0,uVar1,uVar3);
  return;
}


