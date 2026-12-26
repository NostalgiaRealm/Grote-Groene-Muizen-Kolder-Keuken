
/* ==== FUN_00438db0 @ 00438db0 ==== 
 * signature: int __stdcall FUN_00438db0(uint param_1)
 * body: 00438db0-00438e1c
 */

int FUN_00438db0(uint param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = DAT_005193e4;
  if (((((param_1 & 0xffff0000) == 0) && ((param_1 & 0x8000) != 0)) &&
      ((&DAT_00512ff0)[(short)((ushort)param_1 & 0x7fff)] != 0)) &&
     (iVar1 = *(int *)((&DAT_00512ff0)[(short)((ushort)param_1 & 0x7fff)] + 10), iVar1 != 0)) {
    return iVar1;
  }
  if ((((param_1 & 0xffff0000) == 0) && (param_1 != 0x7fff)) &&
     (((param_1 & 0x8000) == 0 &&
      ((piVar2 = (int *)FUN_00480130((ushort)param_1), piVar2 != (int *)0x0 &&
       (*(int *)(*piVar2 + 0x38) != 0)))))) {
    iVar3 = *(int *)(*piVar2 + 0x38);
  }
  return iVar3;
}


