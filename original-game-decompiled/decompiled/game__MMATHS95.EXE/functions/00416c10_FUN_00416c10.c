
/* ==== FUN_00416c10 @ 00416c10 ==== 
 * signature: int * __stdcall FUN_00416c10(short param_1)
 * body: 00416c10-00416c4c
 */

int * FUN_00416c10(short param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00512bd8;
  if (8 < param_1) {
    piVar2 = DAT_00512d08;
  }
  if (*(short *)(**(int **)(*piVar2 + 0x16) + 0x20) == param_1) {
    return *(int **)(**(int **)(*piVar2 + 0x16) + 0x2a);
  }
  iVar1 = FUN_00401000(0xffff,0xff9b);
  piVar2 = FUN_00404a80(iVar1,param_1);
  return piVar2;
}


