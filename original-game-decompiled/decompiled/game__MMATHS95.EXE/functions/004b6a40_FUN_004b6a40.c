
/* ==== FUN_004b6a40 @ 004b6a40 ==== 
 * signature: int __stdcall FUN_004b6a40(short * param_1, undefined2 param_2, int * param_3)
 * body: 004b6a40-004b6aa9
 */

int FUN_004b6a40(short *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  short extraout_var;
  undefined1 local_38 [56];
  
  iVar1 = FUN_004b82d0(param_1,(int)local_38);
  if (iVar1 == 0) {
    uVar2 = FUN_00401000((short)*(undefined4 *)(param_1 + 2),param_2);
    FUN_004a2a70(uVar2);
    if (extraout_var == 0) {
      iVar1 = -0x7ffbf43b;
      *param_3 = 0;
    }
    else {
      *param_3 = (int)extraout_var;
    }
    FUN_004b83d0((int)local_38);
  }
  return iVar1;
}


