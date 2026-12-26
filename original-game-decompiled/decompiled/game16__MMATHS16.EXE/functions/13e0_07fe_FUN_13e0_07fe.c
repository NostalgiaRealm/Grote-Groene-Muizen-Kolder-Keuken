
/* ==== FUN_13e0_07fe @ 13e0:07fe ==== 
 * signature: undefined __stdcall16far FUN_13e0_07fe(void)
 * body: 13e0:07fe-13e0:0883
 */

void __stdcall16far
FUN_13e0_07fe(undefined4 param_1,int param_2,int param_3,undefined2 param_4,undefined4 param_5,
             undefined4 param_6,undefined1 param_7)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_13d8_0f06(param_6);
  if (cVar1 != '\0') {
    uVar2 = FUN_1010_0122(param_6);
    *(undefined1 *)((int)uVar2 + 0xe) = param_7;
    FUN_1040_0ab2(param_1,param_4,param_5,param_6);
    uVar2 = FUN_1010_0122(param_6);
    if (*(char *)((int)uVar2 + 0xe) != '\0') {
      FUN_1220_0868();
      if (param_3 != 0 || param_2 != 0) {
        FUN_13d8_0902(param_2,param_3,1,uVar2);
        FUN_1058_0a5e(param_2,param_3);
      }
    }
  }
  return;
}


