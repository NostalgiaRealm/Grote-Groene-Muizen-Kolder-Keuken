
/* ==== FUN_00415d80 @ 00415d80 ==== 
 * signature: uint __stdcall FUN_00415d80(int * param_1, short param_2, uint * param_3, undefined1 * param_4, short param_5, short param_6, short param_7)
 * body: 00415d80-00415e6d
 */

uint FUN_00415d80(int *param_1,short param_2,uint *param_3,undefined1 *param_4,short param_5,
                 short param_6,short param_7)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  short sVar4;
  short sVar5;
  undefined1 *local_c;
  int local_8;
  int local_4;
  
  if (param_6 == 0) {
    uVar1 = *param_3;
    FUN_00416060(param_1,(int)param_2,param_3,param_5);
    uVar2 = *param_3 - (int)param_5;
    if (uVar2 != uVar1) {
      return uVar2 & 0xffffff00;
    }
  }
  else {
    sVar5 = 0;
    if (0 < param_6) {
      local_4 = (int)param_2;
      local_8 = (int)param_7;
      do {
        local_c = param_4;
        FUN_00416060(param_1,local_4,&local_c,param_7);
        if (local_c + -local_8 != param_4) {
          return (uint)(local_c + -local_8) & 0xffffff00;
        }
        puVar3 = (undefined1 *)((int)sVar5 + *param_3);
        local_c = param_4;
        if (0 < param_7) {
          sVar4 = param_7;
          do {
            sVar4 = sVar4 + -1;
            *puVar3 = *local_c;
            puVar3 = puVar3 + param_6;
            local_c = local_c + 1;
          } while (sVar4 != 0);
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < param_6);
    }
    uVar2 = (uint)param_5;
    *param_3 = *param_3 + uVar2;
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}


