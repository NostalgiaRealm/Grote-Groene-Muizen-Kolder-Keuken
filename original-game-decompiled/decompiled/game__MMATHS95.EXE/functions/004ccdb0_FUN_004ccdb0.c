
/* ==== FUN_004ccdb0 @ 004ccdb0 ==== 
 * signature: undefined __stdcall FUN_004ccdb0(short param_1, undefined4 param_2, int * param_3)
 * body: 004ccdb0-004cce79
 */

void FUN_004ccdb0(short param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  
  if (param_3 != (int *)0x0) {
    FUN_004e8d20(DAT_00512618,*(uint **)(*param_3 + 4));
    *(undefined4 *)(*param_3 + 4) = 0;
    *(undefined4 *)(*param_3 + 0x10) = 0;
    iVar1 = FUN_00431c90(param_3,0);
    if (0 < iVar1) {
      puVar2 = FUN_0042f0e0(param_3,0);
      if (puVar2 != (uint *)0x0) {
        iVar1 = FUN_004ccd00((short)param_2);
        FUN_004e8690(DAT_00512618,iVar1,*(char *)(DAT_005125f0 + 0x47));
        if ((param_1 == 1) && (*(char *)(DAT_005125f0 + 0x47) == '\0')) {
          param_1 = 4;
        }
        piVar3 = FUN_004e8970(DAT_00512618,iVar1,puVar2,param_1,
                              (int)(short)param_2 << 0x10 | (int)param_2._2_2_);
        FUN_0040eb00(puVar2);
        iVar1 = FUN_004e8d70(DAT_00512618,piVar3);
        *(int **)(*param_3 + 4) = piVar3;
        *(int *)(*param_3 + 0x10) = iVar1;
      }
    }
  }
  return;
}


