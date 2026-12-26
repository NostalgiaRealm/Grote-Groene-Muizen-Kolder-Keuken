
/* ==== FUN_1378_1e24 @ 1378:1e24 ==== 
 * signature: undefined __stdcall16far FUN_1378_1e24(void)
 * body: 1378:1e24-1378:1e6b
 */

void __stdcall16far
FUN_1378_1e24(undefined2 *param_1,int *param_2,int *param_3,int param_4,undefined4 param_5,
             undefined4 param_6)

{
  undefined2 uVar1;
  
  if ((*param_2 <= param_4) || (param_4 < *param_3)) {
    uVar1 = FUN_1378_1ce8(param_2,(int *)param_3,(int)((ulong)param_3 >> 0x10),param_4,param_6);
    *param_1 = uVar1;
  }
  FUN_12e8_0000(*param_1,param_4,param_4 >> 0xf,param_5);
  return;
}


