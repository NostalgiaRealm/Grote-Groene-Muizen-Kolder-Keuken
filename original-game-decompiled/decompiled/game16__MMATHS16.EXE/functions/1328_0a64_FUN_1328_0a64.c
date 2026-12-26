
/* ==== FUN_1328_0a64 @ 1328:0a64 ==== 
 * signature: undefined __stdcall16far FUN_1328_0a64(void)
 * body: 1328:0a64-1328:0ab9
 */

void __stdcall16far FUN_1328_0a64(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  if ((*(int *)((int)*param_1 + 0x34) != 0) && (*(int *)((int)*param_1 + 0x3a) != 0)) {
    FUN_1328_0556(*param_1);
    FUN_1328_0504(param_1,param_2);
    uVar1 = DAT_1610_0610;
    if (DAT_1610_07f6 == DAT_1610_05b0) {
      uVar1 = DAT_1610_05b2;
    }
    *(undefined2 *)((int)*param_1 + 0x36) = uVar1;
  }
  return;
}


