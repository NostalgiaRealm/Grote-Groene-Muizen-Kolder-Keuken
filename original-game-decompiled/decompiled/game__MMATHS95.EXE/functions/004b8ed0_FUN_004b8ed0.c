
/* ==== FUN_004b8ed0 @ 004b8ed0 ==== 
 * signature: int __stdcall FUN_004b8ed0(undefined4 param_1, undefined4 * param_2)
 * body: 004b8ed0-004b8f1c
 */

int FUN_004b8ed0(short *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_38 [56];
  
  iVar1 = FUN_004b82d0(param_1,(int)local_38);
  if (iVar1 == 0) {
    iVar2 = FUN_004b8fc0(DAT_00512ac6,param_2);
    param_2[5] = param_2[5] | 2;
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = -0x7ffbf814;
    }
    FUN_004b83d0((int)local_38);
  }
  return iVar1;
}


