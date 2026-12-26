
/* ==== FUN_10a0_03e6 @ 10a0:03e6 ==== 
 * signature: undefined __stdcall16far FUN_10a0_03e6(void)
 * body: 10a0:03e6-10a0:049e;10a0:04a0-10a0:04d1
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __stdcall16far FUN_10a0_03e6(int param_1,int *param_2)

{
  int iVar1;
  int extraout_DX;
  int iVar2;
  int extraout_DX_00;
  undefined2 unaff_SS;
  bool bVar3;
  undefined4 local_e;
  undefined4 uStack_a;
  undefined4 local_6;
  
  if (param_1 == 0) {
    DAT_1610_08d4 = DAT_1610_08d4 + -1;
    if (DAT_1610_08d4 == 0) {
      if (DAT_1610_08d0 != 0) {
        FUN_1138_05d4(DAT_1610_08d0);
        FUN_1060_0d6e(DAT_1610_08d0);
      }
      FUN_1010_0592(DAT_1610_2782);
    }
  }
  else {
    iVar2 = DAT_1610_08d4 + 1;
    bVar3 = DAT_1610_08d4 == 0;
    DAT_1610_08d4 = iVar2;
    if (bVar3) {
      FUN_1010_0546((undefined4 *)&DAT_1610_2782,0x1610);
      FUN_1010_0592(*(undefined4 *)((int)*(undefined4 *)param_2 + 0x52));
      iVar2 = extraout_DX;
      iVar1 = FUN_1060_0590();
      DAT_1610_08d0 = CONCAT22(iVar2,iVar1);
      if (iVar2 != 0 || iVar1 != 0) {
        FUN_1138_0626(iVar1,iVar2);
        iVar2 = extraout_DX_00;
        iVar1 = FUN_1060_0590();
        local_6 = CONCAT22(iVar2,iVar1);
        if (iVar2 != 0 || iVar1 != 0) {
          local_e = *(undefined4 *)(*param_2 + 8);
          uStack_a = *(undefined4 *)(*param_2 + 0xc);
          FUN_1138_05fe(&local_e,unaff_SS,local_6);
          FUN_1010_0aba(local_6,local_6,DAT_1610_08d0);
          FUN_1138_05d4(local_6);
          FUN_1060_0d6e(local_6);
          return;
        }
      }
    }
  }
  return;
}


