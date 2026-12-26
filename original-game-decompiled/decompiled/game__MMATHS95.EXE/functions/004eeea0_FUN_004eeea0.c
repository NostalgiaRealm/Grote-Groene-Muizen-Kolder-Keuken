
/* ==== FUN_004eeea0 @ 004eeea0 ==== 
 * signature: undefined __stdcall FUN_004eeea0(undefined4 * param_1, undefined2 param_2)
 * body: 004eeea0-004eeefc
 */

void FUN_004eeea0(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  short local_14;
  short local_12;
  int *local_10;
  short local_c [6];
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 != 0) {
    *(undefined2 *)(iVar1 + 0x1c) = param_2;
    FUN_004eecf0(&local_10,param_1,local_c,&local_12,&local_14,0);
    *(undefined2 *)(*local_10 + 0x3a) = param_2;
    FUN_004eab20(param_1,0,local_c,0,0);
  }
  return;
}


