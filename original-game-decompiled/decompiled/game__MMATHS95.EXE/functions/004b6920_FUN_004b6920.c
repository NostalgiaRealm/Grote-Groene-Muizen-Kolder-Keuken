
/* ==== FUN_004b6920 @ 004b6920 ==== 
 * signature: int __stdcall FUN_004b6920(short * param_1, undefined2 param_2, int * param_3)
 * body: 004b6920-004b6989
 */

int FUN_004b6920(short *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  short sStack_3a;
  undefined1 local_38 [56];
  
  iVar1 = FUN_004b82d0(param_1,(int)local_38);
  if (iVar1 == 0) {
    uVar2 = FUN_00401000((short)*(undefined4 *)(param_1 + 2),param_2);
    uVar2 = FUN_004292f0(uVar2);
    sStack_3a = (short)((uint)uVar2 >> 0x10);
    if (sStack_3a == 0) {
      iVar1 = -0x7ffbf43b;
      *param_3 = 0;
    }
    else {
      *param_3 = (int)sStack_3a;
    }
    FUN_004b83d0((int)local_38);
  }
  return iVar1;
}


