
/* ==== FUN_00445f90 @ 00445f90 ==== 
 * signature: undefined4 __stdcall FUN_00445f90(undefined * param_1, int * param_2)
 * body: 00445f90-00445ff2
 */

undefined4 FUN_00445f90(undefined *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int local_8;
  int local_4;
  
  FUN_00436b80((byte *)&local_8);
  if ((local_8 == 8) && (local_4 < 0x2b)) {
    cVar2 = (*(code *)param_1)(&local_8);
    if ((cVar2 == '\0') &&
       (piVar1 = (int *)(*DAT_005105dc + 0x14 + (short)local_4 * 0xc), *piVar1 == 2)) {
      *param_2 = piVar1[1];
      return CONCAT31((int3)((uint)param_2 >> 8),1);
    }
  }
  uVar3 = FUN_00439890(&local_8);
  return uVar3 & 0xffffff00;
}


