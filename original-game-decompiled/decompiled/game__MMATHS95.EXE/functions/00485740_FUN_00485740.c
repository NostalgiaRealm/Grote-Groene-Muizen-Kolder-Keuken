
/* ==== FUN_00485740 @ 00485740 ==== 
 * signature: undefined __stdcall FUN_00485740(undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 00485740-0048577f
 */

void FUN_00485740(undefined4 param_1,undefined4 param_2,int *param_3)

{
  code *pcVar1;
  
  if ((*(int *)(DAT_00512fec + 0x68) != 0) &&
     (pcVar1 = *(code **)(*(int *)(DAT_00512fec + 0x68) + 0x24), pcVar1 != (code *)0x0)) {
    (*pcVar1)((int)(short)param_1,(int)(short)param_2,param_3);
    return;
  }
  FUN_004854d0(param_1,param_2,param_3);
  return;
}


