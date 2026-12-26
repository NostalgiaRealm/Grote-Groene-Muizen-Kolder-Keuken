
/* ==== FUN_004b33d0 @ 004b33d0 ==== 
 * signature: int __stdcall FUN_004b33d0(short * param_1, int param_2, uint param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 004b33d0-004b3416
 */

int FUN_004b33d0(short *param_1,int param_2,uint param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined1 local_38 [56];
  
  iVar1 = FUN_004b82d0(param_1,(int)local_38);
  if (iVar1 == 0) {
    iVar1 = FUN_004e8ec0(param_2,param_3,param_4,param_5);
    FUN_004b83d0((int)local_38);
  }
  return iVar1;
}


