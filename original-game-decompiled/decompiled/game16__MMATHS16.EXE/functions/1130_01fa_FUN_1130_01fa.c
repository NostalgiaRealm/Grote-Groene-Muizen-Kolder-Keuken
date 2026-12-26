
/* ==== FUN_1130_01fa @ 1130:01fa ==== 
 * signature: undefined __stdcall16far FUN_1130_01fa(void)
 * body: 1130:01fa-1130:02be
 */

undefined2 __stdcall16far FUN_1130_01fa(undefined2 param_1,ulong param_2)

{
  int *piVar1;
  undefined2 uVar2;
  int *piVar3;
  long lVar4;
  int local_4;
  
  uVar2 = (undefined2)param_2;
  if (DAT_1610_04f6 <= param_2) {
    uVar2 = FUN_1130_012e(param_1,uVar2,(int)(param_2 >> 0x10),1);
    return uVar2;
  }
  local_4 = DAT_1610_00b4._2_2_;
  piVar3 = (int *)DAT_1610_00b4;
  if (DAT_1610_00b4._2_2_ != 0 || (int *)DAT_1610_00b4 != (int *)0x0) {
    do {
      if (piVar3[5] == 2) {
        lVar4 = FUN_1130_0000(uVar2,piVar3,local_4);
        if (lVar4 != 0) {
          if ((piVar3 != (int *)DAT_1610_00b4) || (local_4 != DAT_1610_00b4._2_2_)) {
            FUN_1130_00e6(piVar3,local_4);
            FUN_1130_00a6(piVar3,local_4);
          }
          return (int)lVar4;
        }
      }
      piVar1 = piVar3;
      local_4 = piVar3[1];
      piVar3 = (int *)*piVar1;
    } while (local_4 != 0 || (int *)*piVar1 != (int *)0x0);
  }
  lVar4 = FUN_1130_012e(param_1,0x1000,0,2);
  if (lVar4 != 0) {
    uVar2 = FUN_1130_0000(uVar2,0x10,(int)((ulong)lVar4 >> 0x10));
    return uVar2;
  }
  return 0;
}


