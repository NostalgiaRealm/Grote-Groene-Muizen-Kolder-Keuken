
/* ==== FUN_004f2a80 @ 004f2a80 ==== 
 * signature: int __stdcall FUN_004f2a80(int param_1, short param_2)
 * body: 004f2a80-004f2ad8
 */

int FUN_004f2a80(int param_1,short param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  
  iVar3 = param_1 % (param_2 * 600);
  iVar1 = param_2 * 0x3c;
  if (iVar3 / iVar1 == 0) {
    return param_1;
  }
  sVar2 = (short)(iVar3 % iVar1);
  if (sVar2 == 0) {
    return param_1 + 2;
  }
  if (sVar2 == 1) {
    param_1 = param_1 + 1;
  }
  return param_1;
}


