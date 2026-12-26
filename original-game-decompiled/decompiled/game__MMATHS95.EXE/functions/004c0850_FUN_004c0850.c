
/* ==== FUN_004c0850 @ 004c0850 ==== 
 * signature: undefined __stdcall FUN_004c0850(uint * param_1, int * param_2, int * param_3)
 * body: 004c0850-004c087a
 */

void FUN_004c0850(uint *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(char *)(DAT_005125f0 + 0x4b) != '\0') {
    uVar1 = 0x100000;
  }
  FUN_004c33e0(param_1,param_2,uVar1,param_3,(undefined4 *)0x0);
  return;
}


