
/* ==== FUN_004f2ff0 @ 004f2ff0 ==== 
 * signature: int __stdcall FUN_004f2ff0(int * param_1, short param_2)
 * body: 004f2ff0-004f3037
 */

int FUN_004f2ff0(int *param_1,short param_2)

{
  short sVar1;
  int iVar2;
  
  sVar1 = *(short *)(*param_1 + 0x3c);
  if (param_2 < sVar1) {
    if (DAT_0051bbd8 != 0) {
      sVar1 = FUN_00438d10(param_1,param_2);
      iVar2 = FUN_00470030(**(int **)(*param_1 + 0x3e),(int)param_2,sVar1);
      return iVar2;
    }
    sVar1 = param_2 + 1;
  }
  return CONCAT22((short)((uint)*param_1 >> 0x10),sVar1);
}


