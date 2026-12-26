
/* ==== FUN_004b7fd0 @ 004b7fd0 ==== 
 * signature: int __stdcall FUN_004b7fd0(short * param_1, undefined4 param_2, uint param_3, int * param_4, int * param_5, undefined1 * param_6)
 * body: 004b7fd0-004b8041
 */

int FUN_004b7fd0(short *param_1,undefined4 param_2,uint param_3,int *param_4,int *param_5,
                undefined1 *param_6)

{
  undefined1 uVar1;
  int local_40;
  undefined4 local_3c;
  undefined1 local_38 [56];
  
  local_40 = 0;
  local_40 = FUN_004b82d0(param_1,(int)local_38);
  if (local_40 == 0) {
    local_3c = FUN_00401000((short)*(undefined4 *)(param_1 + 2),(short)*(undefined4 *)(param_1 + 4))
    ;
    uVar1 = FUN_004cd210(local_3c,param_2,param_3,param_4,param_5,&local_40);
    *param_6 = uVar1;
    FUN_004b83d0((int)local_38);
  }
  return local_40;
}


