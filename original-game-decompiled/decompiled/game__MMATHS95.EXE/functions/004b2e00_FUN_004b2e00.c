
/* ==== FUN_004b2e00 @ 004b2e00 ==== 
 * signature: int __stdcall FUN_004b2e00(undefined4 * param_1, int param_2, undefined4 * param_3)
 * body: 004b2e00-004b2e57
 */

int FUN_004b2e00(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int local_3c;
  undefined1 local_38 [56];
  
  iVar1 = FUN_004b82d0((short *)param_1,(int)local_38);
  if (iVar1 == 0) {
    FUN_004b3e70(&local_3c);
    if ((param_2 < 1) || (local_3c < param_2)) {
      iVar1 = -0x7ffbf828;
    }
    else {
      param_3[1] = param_2;
      *param_3 = *param_1;
    }
    FUN_004b83d0((int)local_38);
  }
  return iVar1;
}


