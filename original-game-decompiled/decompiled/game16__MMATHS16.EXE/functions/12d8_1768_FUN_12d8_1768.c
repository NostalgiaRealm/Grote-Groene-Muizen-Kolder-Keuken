
/* ==== FUN_12d8_1768 @ 12d8:1768 ==== 
 * signature: undefined __stdcall16far FUN_12d8_1768(void)
 * body: 12d8:1768-12d8:1890
 */

void __stdcall16far FUN_12d8_1768(undefined4 param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined2 local_8 [2];
  undefined2 local_4;
  
  if (*(char *)0x913c != '\0') {
    if (0 < (int)param_1) {
      uVar4 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
      iVar3 = (int)*(undefined4 *)*DAT_1610_29f0;
      if (((((int)param_1 <= *(int *)(iVar3 + 8)) && (0 < param_1._2_2_)) &&
          (param_1._2_2_ <=
           *(int *)((int)*DAT_1610_0cc8 + *(int *)((int)param_1 * 0x18 + iVar3 + 8) * 0x166 + 0xe)))
         && (cVar1 = FUN_1040_0e20(local_8,unaff_SS,(int)param_1,param_1._2_2_), cVar1 == '\0')) {
        return;
      }
    }
    uVar5 = FUN_1028_0886(0,param_1);
    local_4 = (undefined2)((ulong)uVar5 >> 0x10);
    iVar3 = FUN_12d8_1644(uVar5);
    if (iVar3 != 0) {
      *(undefined4 *)0x74b0 = param_1;
      uVar2 = FUN_11a8_0f6c();
      uVar4 = DAT_1610_20c6;
      *(undefined2 *)0x74b6 = uVar2;
      FUN_10f0_1a76(0x74a8,uVar4);
      FUN_1220_0184((int)uVar5,local_4);
      FUN_12d8_16a4(1,(int)uVar5,local_4,0x74a8,0x1608);
      *(undefined1 *)0x74b4 = 0;
    }
    if (0 < (int)param_1) {
      uVar4 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
      iVar3 = (int)*(undefined4 *)*DAT_1610_29f0;
      if ((((int)param_1 <= *(int *)(iVar3 + 8)) && (0 < param_1._2_2_)) &&
         (param_1._2_2_ <=
          *(int *)((int)*DAT_1610_0cc8 + *(int *)((int)param_1 * 0x18 + iVar3 + 8) * 0x166 + 0xe)))
      {
        FUN_1040_0c48(local_8[0],(int)param_1,param_1._2_2_);
      }
    }
  }
  return;
}


