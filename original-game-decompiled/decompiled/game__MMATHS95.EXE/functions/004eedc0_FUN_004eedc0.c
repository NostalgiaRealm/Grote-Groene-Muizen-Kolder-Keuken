
/* ==== FUN_004eedc0 @ 004eedc0 ==== 
 * signature: int __stdcall FUN_004eedc0(undefined4 * param_1, int param_2)
 * body: 004eedc0-004eee12
 */

int FUN_004eedc0(undefined4 *param_1,int param_2)

{
  short local_14;
  short local_12;
  int *local_10;
  undefined2 local_c [6];
  
  FUN_004eecf0(&local_10,param_1,local_c,&local_14,&local_12,(short)param_2);
  if (((local_10 != (int *)0x0) && (param_2 == 0)) && (*(short *)(*local_10 + 0x18) != -1)) {
    local_14 = *(short *)(*local_10 + 0x18);
  }
  return (int)local_14;
}


