
/* ==== FUN_1008_5502 @ 1008:5502 ==== 
 * signature: undefined __cdecl16far FUN_1008_5502(void)
 * body: 1008:5502-1008:5779
 */

int __cdecl16far FUN_1008_5502(int param_1,undefined2 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  int extraout_DX;
  int extraout_DX_00;
  int iVar5;
  int extraout_DX_01;
  undefined2 unaff_SS;
  undefined1 local_87e [43];
  undefined1 local_853 [981];
  char local_47e [256];
  byte local_37e;
  undefined1 local_20e [256];
  undefined1 local_10e [12];
  undefined1 local_102 [244];
  uint local_e;
  uint local_c;
  int local_a;
  char *local_8;
  int local_6;
  int local_4;
  
  uVar1 = FUN_1010_3952(param_1,param_2,0x17,local_47e);
  local_e = (uint)(uVar1 == 0);
  do {
    if (uVar1 != 0) {
      FUN_1010_3bf0(local_47e);
      if (local_e != 0) {
        LSTRCPY(0x1010,(int)DAT_1018_00f4 + 0x2b,
                DAT_1018_00f6 + (-(uint)(0xffd4 < DAT_1018_00f4) & 0x8c),local_102);
        LSTRCAT(0x1088,param_1 + param_3,param_2,local_102);
        FUN_1008_a494(local_102);
        FUN_1008_bc9e(local_102);
      }
      return 0;
    }
    LSTRCPY(0x1010,param_1,param_2,local_10e);
    iVar2 = extraout_DX;
    local_8 = (char *)FUN_1010_6bd2(local_10e);
    if (*local_8 == '\\') {
      local_8 = local_8 + 1;
    }
    local_6 = iVar2;
    LSTRCPY(0x1010,local_47e,unaff_SS,local_8);
    if ((local_37e & 0x10) == 0) {
      local_e = uVar1;
      FUN_1000_05a0(local_87e);
      LSTRCPY(0x1000,(int)DAT_1018_00f4 + 0x2b,
              DAT_1018_00f6 + (-(uint)(0xffd4 < DAT_1018_00f4) & 0x8c),local_20e);
      LSTRCAT(0x1088,local_10e + param_3,unaff_SS,local_20e);
      LSTRCPY(0x1088,local_20e,unaff_SS,local_853);
      iVar2 = extraout_DX_00;
      puVar3 = (undefined1 *)FUN_1008_c430(local_853);
      iVar5 = DAT_1018_00f6 + (-(uint)(0xffd4 < DAT_1018_00f4) & 0x8c);
      local_6 = iVar2;
      uVar4 = FUN_1008_c430((int)DAT_1018_00f4 + 0x2b,iVar5);
      local_a = iVar5;
      for (local_4 = DAT_1018_05ae; local_4 != 0; local_4 = local_4 + -1) {
        iVar5 = local_6;
        LSTRCPY(0x1008,uVar4,local_a,puVar3);
        iVar2 = extraout_DX_01;
        puVar3 = (undefined1 *)FUN_1008_c430(puVar3,local_6,iVar5);
        local_6 = iVar2;
        uVar4 = FUN_1008_c430(uVar4,local_a);
        local_a = iVar2;
      }
      *puVar3 = 0;
      iVar2 = local_6;
      LSTRCPY(0x1008,local_10e,unaff_SS,puVar3 + 1);
      local_c = (uint)DAT_1018_00f4;
      local_a = DAT_1018_00f6;
      DAT_1018_00f4 = local_87e;
      iVar2 = FUN_1008_577a(iVar2);
      DAT_1018_00f4 = (undefined1 *)local_c;
      DAT_1018_00f6 = local_a;
joined_r0x100856f5:
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    else if ((local_47e[0] != '.') && ((*(byte *)((int)DAT_1018_00f4 + 2) & 1) != 0)) {
      local_e = uVar1;
      LSTRCAT(0x1088,(param_1 - (int)(local_10e + -(int)local_8)) + -1,param_2,local_10e);
      iVar2 = FUN_1008_5502(local_10e);
      goto joined_r0x100856f5;
    }
    uVar1 = FUN_1010_3b4a(local_47e);
  } while( true );
}


