
/* ==== FUN_004e9790 @ 004e9790 ==== 
 * signature: undefined __stdcall FUN_004e9790(undefined4 * param_1, char param_2)
 * body: 004e9790-004e97de
 */

void FUN_004e9790(undefined4 *param_1,char param_2)

{
  undefined2 uVar1;
  undefined2 local_4 [2];
  
  uVar1 = DAT_00511fdc;
  if (param_2 != '\0') {
    FUN_004ec510((int *)0x0,param_1,param_1);
    return;
  }
  DAT_00511fdc = 0;
  FUN_004ec530((int *)0x0,param_1,param_1,local_4);
  DAT_00511fdc = uVar1;
  return;
}


