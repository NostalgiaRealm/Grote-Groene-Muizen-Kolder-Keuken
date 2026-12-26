
/* ==== FUN_1550_0918 @ 1550:0918 ==== 
 * signature: undefined __stdcall16far FUN_1550_0918(void)
 * body: 1550:0918-1550:0971
 */

void __stdcall16far FUN_1550_0918(char param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined1 local_6 [4];
  
  if (param_1 != '\0') {
    FUN_1578_0030(param_2,param_3,param_2,param_3,0);
    return;
  }
  uVar1 = *(undefined2 *)0x9216;
  *(undefined2 *)0x9216 = 0;
  FUN_1578_004e(local_6,unaff_SS,param_2,param_3,param_2,param_3,0);
  *(undefined2 *)0x9216 = uVar1;
  return;
}


