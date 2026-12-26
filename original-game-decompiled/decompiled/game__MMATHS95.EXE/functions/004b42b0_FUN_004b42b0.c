
/* ==== FUN_004b42b0 @ 004b42b0 ==== 
 * signature: int __stdcall FUN_004b42b0(short * param_1, undefined4 * param_2, undefined4 param_3)
 * body: 004b42b0-004b4300
 */

int FUN_004b42b0(short *param_1,undefined4 *param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  undefined1 local_38 [56];
  
  iVar2 = FUN_004b82d0(param_1,(int)local_38);
  if (iVar2 == 0) {
    sVar1 = FUN_004c2850(CONCAT22((short)param_2[1],(short)*param_2),param_3);
    iVar2 = (int)sVar1;
    FUN_004b83d0((int)local_38);
  }
  return iVar2;
}


