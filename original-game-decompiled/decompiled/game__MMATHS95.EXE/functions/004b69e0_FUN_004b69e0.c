
/* ==== FUN_004b69e0 @ 004b69e0 ==== 
 * signature: int __stdcall FUN_004b69e0(short * param_1, int * param_2)
 * body: 004b69e0-004b6a3e
 */

int FUN_004b69e0(short *param_1,int *param_2)

{
  int iVar1;
  short extraout_var;
  undefined1 local_38 [56];
  
  iVar1 = FUN_004b82d0(param_1,(int)local_38);
  if (iVar1 == 0) {
    FUN_004a2a50((short)*(undefined4 *)(param_1 + 2));
    if (extraout_var == 0) {
      iVar1 = -0x7ffbf43b;
      *param_2 = 0;
    }
    else {
      *param_2 = (int)extraout_var;
    }
    FUN_004b83d0((int)local_38);
  }
  return iVar1;
}


