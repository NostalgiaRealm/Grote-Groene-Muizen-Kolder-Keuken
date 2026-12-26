
/* ==== FUN_004e0de0 @ 004e0de0 ==== 
 * signature: undefined __stdcall FUN_004e0de0(int * param_1, ushort param_2)
 * body: 004e0de0-004e0e06
 */

void FUN_004e0de0(int *param_1,ushort param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_ESI;
  
  piVar1 = *(int **)(*param_1 + 8);
  iVar2 = FUN_004e0950(piVar1,param_2);
  FUN_004e0a10(param_1,piVar1,CONCAT22((short)((uint)unaff_ESI >> 0x10),param_2),iVar2);
  return;
}


