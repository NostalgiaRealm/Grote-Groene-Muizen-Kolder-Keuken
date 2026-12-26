
/* ==== FUN_12e8_0560 @ 12e8:0560 ==== 
 * signature: undefined __stdcall16far FUN_12e8_0560(void)
 * body: 12e8:0560-12e8:060c
 */

void __stdcall16far FUN_12e8_0560(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  iVar1 = GETSYSTEMMETRICS();
  if (param_2 < iVar1) {
    iVar1 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,1);
    if (param_1 < iVar1) {
      DAT_1610_28b0 = 0;
      uVar3 = DAT_1610_2d14;
      local_6 = GETWINDOWLONG((uint *)&UINT_1610_1740,0xfff0);
      iVar1 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,0,uVar3);
      iVar2 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,1);
      FUN_12e8_0938(&local_e,unaff_SS,param_2,param_1,(iVar1 - param_2) / 2,(iVar2 - param_1) / 2,0,
                    local_6);
      SETWINDOWPOS((uint *)&UINT_1610_1740,0x14,local_8 - local_c,local_a - local_e,local_c,local_e,
                   0);
      return;
    }
  }
  DAT_1610_28b0 = 1;
  return;
}


