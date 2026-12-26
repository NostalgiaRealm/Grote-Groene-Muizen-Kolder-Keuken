
/* ==== FUN_00438ee0 @ 00438ee0 ==== 
 * signature: int * __stdcall FUN_00438ee0(undefined4 param_1)
 * body: 00438ee0-00438f47
 */

int * FUN_00438ee0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_005125f0 + 8))) &&
      (0xffff < param_1)) &&
     (param_1._2_2_ <=
      *(short *)(*DAT_0051a670 + 0xe +
                *(short *)(*(int *)*DAT_005125f0 + 8 + (short)param_1 * 0x18) * 0x166))) {
    iVar2 = FUN_004010c0(param_1);
    piVar1 = *(int **)(iVar2 + 0x14);
    if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
      return piVar1;
    }
  }
  return (int *)0x0;
}


