
/* ==== FUN_1220_0868 @ 1220:0868 ==== 
 * signature: undefined __stdcall16far FUN_1220_0868(void)
 * body: 1220:0868-1220:087c;1220:087e-1220:093e;1220:0940-1220:09b5
 */

void __stdcall16far FUN_1220_0868(uint param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  if ((param_1 & 0x2000) == 0) {
    if (0 < (int)param_2) {
      uVar3 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
      iVar2 = (int)*(undefined4 *)*DAT_1610_29f0;
      if ((((int)param_2 <= *(int *)(iVar2 + 8)) && (0 < param_2._2_2_)) &&
         (param_2._2_2_ <=
          *(int *)((int)*DAT_1610_0cc8 + *(int *)((int)param_2 * 0x18 + iVar2 + 8) * 0x166 + 0xe)))
      {
        FUN_13e0_0048((int)param_2,param_2._2_2_);
      }
    }
  }
  else {
    param_1 = param_1 & 0xdfff;
  }
  if (0 < (int)param_2) {
    uVar3 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar2 = (int)*(undefined4 *)*DAT_1610_29f0;
    if ((((int)param_2 <= *(int *)(iVar2 + 8)) && (0 < param_2._2_2_)) &&
       (param_2._2_2_ <=
        *(int *)((int)*DAT_1610_0cc8 + *(int *)((int)param_2 * 0x18 + iVar2 + 8) * 0x166 + 0xe))) {
      iVar2 = FUN_1040_0964(0,(int)param_2,param_2._2_2_);
      if (iVar2 == 0) {
        if ((param_1 & 1) == 0) {
          FUN_1170_0000();
        }
        else {
          FUN_10d8_0024();
          FUN_1170_0000();
          FUN_10d8_0024();
        }
        DAT_1610_2e01 = 1;
        FUN_10d0_0ede(param_1,(int)param_1 >> 0xf,0x13,param_2);
        if (0 < (int)param_2) {
          uVar3 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
          iVar2 = (int)*(undefined4 *)*DAT_1610_29f0;
          if ((((int)param_2 <= *(int *)(iVar2 + 8)) && (0 < param_2._2_2_)) &&
             ((param_2._2_2_ <=
               *(int *)((int)*DAT_1610_0cc8 + *(int *)((int)param_2 * 0x18 + iVar2 + 8) * 0x166 +
                       0xe) && (param_1 != 0)))) {
            uVar4 = FUN_1010_0122((int)param_2,param_2._2_2_);
            puVar1 = (uint *)((int)uVar4 + 0xc);
            *puVar1 = *puVar1 | param_1;
          }
        }
      }
    }
  }
  return;
}


