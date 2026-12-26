
/* ==== FUN_15a0_0de0 @ 15a0:0de0 ==== 
 * signature: undefined __stdcall16far FUN_15a0_0de0(void)
 * body: 15a0:0de0-15a0:0e08;15a0:0e0c-15a0:0e91
 */

undefined1 __stdcall16far FUN_15a0_0de0(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  undefined2 extraout_DX;
  undefined2 uVar2;
  undefined2 unaff_SS;
  long lVar3;
  undefined2 local_a [2];
  undefined2 local_6;
  undefined1 local_3;
  
  local_3 = 1;
  cVar1 = FUN_1198_1742();
  if (cVar1 != '\0') {
    if (*(int *)((int)param_1 + 2) == 0) {
      FUN_15a0_071a();
    }
    else {
      if (DAT_1610_2e1b == '\0') {
        FUN_10c8_0372((undefined4 *)&DAT_1610_2ad4,0x1610);
        uVar2 = extraout_DX;
        DAT_1610_2ad4._0_2_ = FUN_15a0_03fc();
        DAT_1610_2ad4._2_2_ = uVar2;
      }
      cVar1 = FUN_1040_0e20(local_a,unaff_SS,*param_1);
      if (cVar1 == '\0') {
        local_3 = 0;
      }
      else {
        lVar3 = FUN_15a0_076a(*param_1);
        local_6 = (undefined2)((ulong)lVar3 >> 0x10);
        if (lVar3 == 0) {
          FUN_15a0_071a();
          local_3 = 0;
        }
        else {
          FUN_15a0_0972(lVar3);
          if (*(char *)0x9146 != '\0') {
            FUN_12c8_0d8a();
          }
        }
        FUN_1040_0c48(local_a[0],*param_1);
      }
    }
  }
  return local_3;
}


