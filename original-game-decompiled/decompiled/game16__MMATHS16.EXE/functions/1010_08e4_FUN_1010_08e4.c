
/* ==== FUN_1010_08e4 @ 1010:08e4 ==== 
 * signature: undefined __stdcall16far FUN_1010_08e4(void)
 * body: 1010:08e4-1010:0984
 */

void __stdcall16far FUN_1010_08e4(undefined4 *param_1)

{
  int extraout_DX;
  int iVar1;
  undefined2 uVar2;
  uint *unaff_CS;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined2 local_6;
  int local_4;
  
  if (((DAT_1610_2941 & 0x40) == 0) && (DAT_1610_2d31 < 2)) {
    uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar1 = (int)*param_1;
    if ((*(int *)(iVar1 + 10) != 0) &&
       ((*(int *)(iVar1 + 10) != DAT_1610_080c && (*(int *)(iVar1 + 10) != DAT_1610_080e)))) {
      if (DAT_1610_07aa == 0) {
        uVar2 = 0x1610;
        local_6 = LOADLIBRARY(unaff_CS,0x7ac);
        FREELIBRARY((uint *)&UINT_1610_1740,local_6,uVar2);
        unaff_CS = (uint *)&UINT_1610_1740;
        GLOBALLOCK((uint *)&UINT_1610_1740,local_6);
        DAT_1610_07aa = extraout_DX;
      }
      local_4 = LOCALSIZE(unaff_CS,*(undefined2 *)((int)*param_1 + 10),0x1610);
      if (0x400 < local_4) {
        FUN_15b0_036a(&local_a,unaff_SS,param_1);
        FUN_1138_04c8(param_1,local_a);
        FUN_1060_0d6e(local_a);
      }
    }
  }
  return;
}


