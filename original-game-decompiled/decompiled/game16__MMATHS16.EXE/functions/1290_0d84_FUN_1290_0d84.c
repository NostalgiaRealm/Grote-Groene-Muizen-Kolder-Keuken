
/* ==== FUN_1290_0d84 @ 1290:0d84 ==== 
 * signature: undefined __stdcall16far FUN_1290_0d84(void)
 * body: 1290:0d84-1290:0db8
 */

void __stdcall16far FUN_1290_0d84(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_3 >> 0x10);
  if (param_1 != 0) {
    FUN_12e0_493a((int)param_3,uVar1,(int)param_2,(int)((ulong)param_2 >> 0x10),param_1);
    return;
  }
  FUN_12e0_4a08((int)param_3,uVar1,0,0);
  return;
}


