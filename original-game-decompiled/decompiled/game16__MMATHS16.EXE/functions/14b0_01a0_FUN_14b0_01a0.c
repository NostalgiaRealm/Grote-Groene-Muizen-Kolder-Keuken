
/* ==== FUN_14b0_01a0 @ 14b0:01a0 ==== 
 * signature: undefined __stdcall16far FUN_14b0_01a0(void)
 * body: 14b0:01a0-14b0:01c4;14b0:01c6-14b0:01f4;14b0:01f6-14b0:021b
 */

void __stdcall16far FUN_14b0_01a0(int param_1,undefined2 param_2)

{
  uint uVar1;
  uint in_DX;
  int extraout_DX;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  
  if (DAT_1610_2e35 == '\0') {
    if ((*(byte *)(param_1 + 0x16f8) & 0x20) == 0) {
      iVar3 = 0;
    }
    else {
      uVar4 = FUN_14b0_0174(param_1,param_2);
      in_DX = (uint)((ulong)uVar4 >> 0x10);
      iVar3 = (int)uVar4;
    }
    if (iVar3 != 0) {
      uVar1 = FUN_1010_0410();
      uVar2 = DAT_1610_284c._2_2_ + (uint)(0xffc3 < (uint)DAT_1610_284c);
      if ((uVar2 <= in_DX) && ((uVar2 < in_DX || ((uint)DAT_1610_284c + 0x3c < uVar1)))) {
        if (DAT_1610_2850 == '\0') {
          uVar5 = 0x11b;
        }
        else {
          uVar5 = 0x11a;
        }
        FUN_1030_02f6(uVar5);
        DAT_1610_2850 = DAT_1610_2850 == '\0';
        iVar3 = extraout_DX;
        DAT_1610_284c._0_2_ = FUN_1010_0410();
        DAT_1610_284c._2_2_ = iVar3;
      }
    }
  }
  return;
}


