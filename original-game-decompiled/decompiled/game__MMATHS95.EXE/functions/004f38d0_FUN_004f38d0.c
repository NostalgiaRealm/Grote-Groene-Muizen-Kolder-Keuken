
/* ==== FUN_004f38d0 @ 004f38d0 ==== 
 * signature: short __stdcall FUN_004f38d0(uint * param_1, int param_2)
 * body: 004f38d0-004f3915
 */

short FUN_004f38d0(uint *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  
  sVar1 = FUN_00417590((int *)param_1);
  if (sVar1 == 0) {
    iVar2 = FUN_004f3b60(param_1,param_2,param_2,0);
    if (iVar2 < 0) {
      sVar1 = (short)iVar2;
    }
    if ((*(uint *)(*param_1 + 0x14) & (uint)(sVar1 == 0)) != 0) {
      FUN_004387e0(param_1);
    }
  }
  return sVar1;
}


