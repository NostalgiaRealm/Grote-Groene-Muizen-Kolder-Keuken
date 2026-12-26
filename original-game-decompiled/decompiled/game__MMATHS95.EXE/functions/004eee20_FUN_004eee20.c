
/* ==== FUN_004eee20 @ 004eee20 ==== 
 * signature: undefined __stdcall FUN_004eee20(undefined4 * param_1, undefined2 param_2)
 * body: 004eee20-004eee70
 */

void FUN_004eee20(undefined4 *param_1,undefined2 param_2)

{
  short local_14;
  short local_12;
  int *local_10;
  short local_c [6];
  
  FUN_004eecf0(&local_10,param_1,local_c,&local_12,&local_14,0);
  if (local_10 != (int *)0x0) {
    *(undefined2 *)(*local_10 + 0x18) = param_2;
  }
  FUN_004eab20(param_1,0,local_c,0,0);
  return;
}


