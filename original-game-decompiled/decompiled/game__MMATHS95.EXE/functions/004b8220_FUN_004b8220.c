
/* ==== FUN_004b8220 @ 004b8220 ==== 
 * signature: int __stdcall FUN_004b8220(short * param_1, undefined4 param_2, uint param_3, int * param_4, int * param_5, undefined1 * param_6)
 * body: 004b8220-004b828a
 */

int FUN_004b8220(short *param_1,undefined4 param_2,uint param_3,int *param_4,int *param_5,
                undefined1 *param_6)

{
  undefined4 uVar1;
  int local_3c;
  undefined1 local_38 [56];
  
  local_3c = 0;
  local_3c = FUN_004b82d0(param_1,(int)local_38);
  if (local_3c == 0) {
    uVar1 = FUN_004cd270(DAT_005125d4,(short)*(undefined4 *)(param_1 + 2) + 5,param_2,param_3,
                         param_4,param_5,&local_3c);
    *param_6 = (char)uVar1;
    FUN_004b83d0((int)local_38);
  }
  return local_3c;
}


