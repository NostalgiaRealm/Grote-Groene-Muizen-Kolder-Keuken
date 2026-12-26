
/* ==== FUN_00414aa0 @ 00414aa0 ==== 
 * signature: undefined __stdcall FUN_00414aa0(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 00414aa0-00414b77
 */

void FUN_00414aa0(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  void *_Dst;
  
  if (0 < (int)param_3) {
    if (param_2 != param_1) {
      if ((int)param_3 < 0x8000) {
        FID_conflict__memcpy(param_2,param_1,param_3);
        return;
      }
      if ((param_1 <= param_2) &&
         (puVar2 = (undefined4 *)((int)param_1 + param_3), param_2 <= puVar2)) {
        _Dst = (void *)((int)param_2 + param_3);
        if (0x4000 < (int)param_3) {
          uVar3 = param_3 - 1 >> 0xe;
          param_3 = param_3 + uVar3 * -0x4000;
          do {
            _Dst = (void *)((int)_Dst + -0x4000);
            puVar2 = puVar2 + -0x1000;
            FID_conflict__memcpy(_Dst,puVar2,0x4000);
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
        }
        FID_conflict__memcpy((void *)((int)_Dst - param_3),(void *)((int)puVar2 - param_3),param_3);
        return;
      }
      if (0x4000 < (int)param_3) {
        uVar3 = param_3 - 1 >> 0xe;
        param_3 = param_3 + uVar3 * -0x4000;
        puVar2 = param_2;
        do {
          param_2 = puVar2 + 0x1000;
          puVar4 = param_1;
          for (iVar1 = 0x1000; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar2 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar2 = puVar2 + 1;
          }
          param_1 = param_1 + 0x1000;
          uVar3 = uVar3 - 1;
          puVar2 = param_2;
        } while (uVar3 != 0);
      }
      for (uVar3 = param_3 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *param_2 = *param_1;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
      }
      for (uVar3 = param_3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)param_2 = *(undefined1 *)param_1;
        param_1 = (undefined4 *)((int)param_1 + 1);
        param_2 = (undefined4 *)((int)param_2 + 1);
      }
    }
  }
  return;
}


