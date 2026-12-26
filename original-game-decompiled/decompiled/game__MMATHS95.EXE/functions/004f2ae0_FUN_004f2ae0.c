
/* ==== FUN_004f2ae0 @ 004f2ae0 ==== 
 * signature: int __stdcall FUN_004f2ae0(int param_1, short param_2)
 * body: 004f2ae0-004f2b3d
 */

int FUN_004f2ae0(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == -0x80000000) {
    return -0x80000000;
  }
  iVar2 = FUN_004f2a80(param_1,param_2);
  iVar1 = param_2 * 600;
  return iVar2 + ((iVar2 % iVar1) / (param_2 * -0x3c) + (iVar2 / iVar1) * -9) * 2;
}


