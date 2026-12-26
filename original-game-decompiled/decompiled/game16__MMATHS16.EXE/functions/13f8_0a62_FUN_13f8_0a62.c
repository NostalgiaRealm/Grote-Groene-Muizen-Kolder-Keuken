
/* ==== FUN_13f8_0a62 @ 13f8:0a62 ==== 
 * signature: undefined __stdcall16far FUN_13f8_0a62(void)
 * body: 13f8:0a62-13f8:0b34
 */

void __stdcall16far
FUN_13f8_0a62(undefined1 *param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4,
             undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined2 uVar2;
  long lVar3;
  
  if (0 < (int)param_6) {
    uVar2 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar1 = (int)*(undefined4 *)*DAT_1610_29f0;
    if ((((int)param_6 <= *(int *)(iVar1 + 8)) && (0 < param_6._2_2_)) &&
       (param_6._2_2_ <=
        *(int *)((int)*DAT_1610_0cc8 + *(int *)((int)param_6 * 0x18 + iVar1 + 8) * 0x166 + 0xe))) {
      iVar1 = FUN_1040_0964(0,(int)param_6,param_6._2_2_);
      if (iVar1 == 0) {
        lVar3 = FUN_1010_0122(param_6);
        uVar2 = (undefined2)((ulong)lVar3 >> 0x10);
        if (lVar3 != 0) {
          *param_1 = 0x10;
          param_1[1] = 0;
          *(undefined4 *)(param_1 + 2) = param_6;
          *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((int)lVar3 + 0x26);
          *param_3 = param_1;
          param_3[1] = param_2;
          *(undefined4 *)(param_3 + 4) = param_5;
          param_3[6] = (int)lVar3;
          param_3[7] = uVar2;
          *(undefined4 *)(param_3 + 8) = DAT_1610_29f8;
          param_3[10] = 0x10;
          param_3[0xc] = 0;
        }
      }
    }
  }
  return;
}


