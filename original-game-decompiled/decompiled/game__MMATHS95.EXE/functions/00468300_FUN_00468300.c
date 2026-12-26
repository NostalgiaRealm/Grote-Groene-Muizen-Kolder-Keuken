
/* ==== FUN_00468300 @ 00468300 ==== 
 * signature: undefined __stdcall FUN_00468300(int param_1)
 * body: 00468300-00468422
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00468300(int param_1)

{
  bool bVar1;
  int *piVar2;
  undefined3 extraout_var;
  short sStack_2;
  
  if (DAT_00512ab0 != '\0') {
    if (((((short)param_1 < 1) || (*(short *)(*(int *)*DAT_005125f0 + 8) < (short)param_1)) ||
        (param_1 < 0x10000)) ||
       ((*(short *)(*DAT_0051a670 + 0xe +
                   *(short *)(*(int *)*DAT_005125f0 + 8 + (short)param_1 * 0x18) * 0x166) <
         param_1._2_2_ || (bVar1 = FUN_00407fb0(param_1,&sStack_2), bVar1)))) {
      piVar2 = FUN_00404a80(param_1,0);
      bVar1 = FUN_00468220(piVar2);
      if (CONCAT31(extraout_var,bVar1) != 0) {
        _DAT_00512b98 = param_1;
        DAT_00512b9c._2_2_ = FUN_0042fd70();
        FUN_0044bdc0(0x512b90);
        FUN_00441cb0(piVar2);
        FUN_00468270(0x512b90,piVar2,1);
        DAT_00512b9c._0_1_ = 0;
      }
      if (((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_005125f0 + 8))) &&
         ((0xffff < param_1 &&
          (param_1._2_2_ <=
           *(short *)(*DAT_0051a670 + 0xe +
                     *(short *)(*(int *)*DAT_005125f0 + 8 + (short)param_1 * 0x18) * 0x166))))) {
        FUN_00407db0(param_1,sStack_2);
      }
    }
  }
  return;
}


