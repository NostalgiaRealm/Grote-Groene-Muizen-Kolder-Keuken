
/* ==== FUN_13d8_0902 @ 13d8:0902 ==== 
 * signature: undefined __stdcall16far FUN_13d8_0902(void)
 * body: 13d8:0902-13d8:0964
 */

void __stdcall16far
FUN_13d8_0902(undefined4 *param_1,int param_2,undefined2 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 == 0 && param_1 == (undefined4 *)0x0) {
    FUN_13d8_08c4(0,0,param_3,param_4);
    return;
  }
  FUN_1010_0446();
  uVar2 = *param_1;
  uVar1 = FUN_1068_0574(param_1,param_2);
  FUN_13d8_08c4(uVar1,uVar2,param_3,param_4);
  FUN_1010_0474();
  return;
}


