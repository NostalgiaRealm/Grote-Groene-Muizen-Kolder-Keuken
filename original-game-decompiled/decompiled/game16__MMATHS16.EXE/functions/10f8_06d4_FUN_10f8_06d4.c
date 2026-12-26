
/* ==== FUN_10f8_06d4 @ 10f8:06d4 ==== 
 * signature: undefined __stdcall16far FUN_10f8_06d4(void)
 * body: 10f8:06d4-10f8:07a0;10f8:07a2-10f8:07b6;10f8:07b8-10f8:080f;10f8:081e-10f8:0846;10f8:0848-10f8:084c;10f8:084e-10f8:0924;10f8:0926-10f8:0a0d
 */

undefined2 __stdcall16far
FUN_10f8_06d4(int param_1,int param_2,uint param_3,uint param_4,undefined2 param_5)

{
  byte *pbVar1;
  bool bVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  uint *unaff_CS;
  undefined2 unaff_SS;
  uint *puVar6;
  undefined4 uVar7;
  int local_24;
  undefined1 local_14 [4];
  int local_10;
  int local_e;
  ulong local_c;
  undefined1 local_8;
  byte local_7;
  int local_4;
  
  iVar5 = 0;
  local_c = 1;
  if (*(int *)&DAT_1610_0814 != 0) {
    unaff_CS = (uint *)0x12a8;
    FUN_12a8_1af0(0x1610);
  }
  if (param_4 == 0x20) {
    if (*(int *)&DAT_1610_01ae == 0) {
      uVar3 = DEFWINDOWPROC(unaff_CS,param_1,CONCAT22(param_3,param_2));
      return uVar3;
    }
    iVar5 = ISWINDOW(unaff_CS,*(undefined2 *)0x1e8);
    if (iVar5 == 0) {
      *(undefined2 *)0x1e8 = 0;
    }
    if (param_1 == 1) {
      uVar7 = CONCAT22(param_5,*(undefined2 *)0x1e8);
      puVar6 = (uint *)&UINT_1610_1740;
      iVar5 = ISCHILD();
      if ((((iVar5 != 0) && (*(int *)&DAT_1610_011e == 0)) &&
          (iVar5 = GETPARENT((uint *)&UINT_1610_1740,param_5,puVar6,uVar7),
          iVar5 == *(int *)&DAT_1610_2d16)) &&
         (*(long *)*(undefined4 *)&DAT_1610_28f8 - *(long *)0x1ea < 0xb5)) goto LAB_10f8_0a01;
    }
    iVar5 = FUN_1028_0bf2();
    if (iVar5 == 0) {
      uVar4 = DEFWINDOWPROC(0x1028,CONCAT22(param_2,param_1),CONCAT22(0x20,param_3));
      local_c = (ulong)uVar4;
      *(undefined2 *)&DAT_1610_0180 = 0;
      if (param_1 != 1) {
        *(undefined2 *)0x1e8 = 0;
      }
      else {
        *(undefined2 *)0x1e8 = param_5;
      }
      *(undefined4 *)0x1ea = *(undefined4 *)*(undefined4 *)&DAT_1610_28f8;
    }
    goto LAB_10f8_0a01;
  }
  bVar2 = false;
  local_10 = param_1;
  local_e = param_2;
  local_24 = -1;
  local_4 = 0;
  if (param_4 == 0xa6) goto LAB_10f8_081e;
  if (param_4 < 0xa7) {
    if (param_4 == 0xa2) {
LAB_10f8_0891:
      local_24 = 2;
      *(byte *)&DAT_1610_2d08 = *(byte *)&DAT_1610_2d08 | 0x80;
LAB_10f8_089b:
      *(int *)&DAT_1610_28f0 = local_e;
      *(int *)((int)(undefined4 *)&DAT_1610_28f0 + 2) = local_10;
    }
    else if (param_4 < 0xa3) {
      if (param_4 == 0x84) goto LAB_10f8_089b;
      if (param_4 == 0xa1) goto LAB_10f8_081e;
    }
    else {
      if ((param_4 == 0xa3) || (param_4 == 0xa4)) {
LAB_10f8_081e:
        *(byte *)&DAT_1610_2d08 = *(byte *)&DAT_1610_2d08 & 0x7f;
        *(int *)&DAT_1610_28f0 = param_2;
        *(int *)((int)(undefined4 *)&DAT_1610_28f0 + 2) = param_1;
        uVar3 = FUN_1220_0aa8();
        return uVar3;
      }
      if (param_4 == 0xa5) {
        iVar5 = 1;
        goto LAB_10f8_0891;
      }
    }
  }
  else {
    switch(param_4) {
    case 0x200:
      bVar2 = true;
      unaff_CS = (uint *)0x10f8;
      break;
    case 0x204:
    case 0x206:
      local_4 = 1;
    case 0x201:
    case 0x203:
      bVar2 = true;
      CLIENTTOSCREEN(0x10f8,&local_10,unaff_SS);
      local_24 = 1;
      *(byte *)&DAT_1610_2d08 = *(byte *)&DAT_1610_2d08 & 0x7f;
      *(int *)&DAT_1610_28f0 = local_e;
      *(int *)((int)(undefined4 *)&DAT_1610_28f0 + 2) = local_10;
      iVar5 = local_4;
      unaff_CS = (uint *)&UINT_1610_1740;
      break;
    case 0x205:
      iVar5 = 1;
    case 0x202:
      bVar2 = true;
      unaff_CS = (uint *)&UINT_1610_1740;
      CLIENTTOSCREEN(0x10f8,&local_10,unaff_SS);
      goto LAB_10f8_0891;
    }
  }
  pbVar1 = (byte *)((int)(undefined2 *)&DAT_1610_2d08 + 1);
  *pbVar1 = *pbVar1 & 0xef;
  if (iVar5 != 0) {
    if ((*(byte *)&DAT_1610_0021 & 8) == 0) {
      if (((*(byte *)&DAT_1610_0021 & 4) == 0) && (iVar5 != 0)) {
        local_24 = -1;
      }
    }
    else {
      pbVar1 = (byte *)((int)(undefined2 *)&DAT_1610_2d08 + 1);
      *pbVar1 = *pbVar1 | 0x10;
    }
  }
  if (bVar2) {
    if ((param_3 & 4) == 0) {
      pbVar1 = (byte *)((int)(undefined2 *)&DAT_1610_2d08 + 1);
      *pbVar1 = *pbVar1 & 0xfd;
    }
    else {
      pbVar1 = (byte *)((int)(undefined2 *)&DAT_1610_2d08 + 1);
      *pbVar1 = *pbVar1 | 2;
    }
    unaff_CS = (uint *)&UINT_1610_1740;
    uVar4 = GETKEYSTATE();
    if ((uVar4 & 0x8000) == 0) {
      pbVar1 = (byte *)((int)(undefined2 *)&DAT_1610_2d08 + 1);
      *pbVar1 = *pbVar1 & 0xf7;
    }
    else {
      pbVar1 = (byte *)((int)(undefined2 *)&DAT_1610_2d08 + 1);
      *pbVar1 = *pbVar1 | 8;
    }
    if ((param_3 & 8) == 0) {
      pbVar1 = (byte *)((int)(undefined2 *)&DAT_1610_2d08 + 1);
      *pbVar1 = *pbVar1 & 0xfe;
    }
    else {
      pbVar1 = (byte *)((int)(undefined2 *)&DAT_1610_2d08 + 1);
      *pbVar1 = *pbVar1 | 1;
    }
    if ((*(byte *)&DAT_1610_0021 & 8) != 0) {
      if ((param_3 & 8) == 0) {
        pbVar1 = (byte *)((int)(undefined2 *)&DAT_1610_2d08 + 1);
        *pbVar1 = *pbVar1 & 0xfe;
      }
      else {
        pbVar1 = (byte *)((int)(undefined2 *)&DAT_1610_2d08 + 1);
        *pbVar1 = *pbVar1 | 1;
      }
    }
  }
  if (local_24 == -1) {
    local_c = DEFWINDOWPROC(unaff_CS,CONCAT22(param_2,param_1),param_3,param_4);
    if ((((param_4 == 0x84) &&
         (iVar5 = FUN_1220_05fa(&local_8,unaff_SS,local_14,unaff_SS,param_5), iVar5 != 0)) &&
        ((local_7 & 0x10) != 0)) && (local_c == 1)) {
      SCREENTOCLIENT(0x1220,&local_10,unaff_SS);
      local_4 = local_14._2_2_;
      iVar5 = local_14._0_2_;
      if ((((*(int *)(iVar5 + 0x16) - *(int *)&DAT_1610_00ee < local_10) &&
           (*(int *)(iVar5 + 0x14) - *(int *)&DAT_1610_00f0 < local_e)) &&
          ((local_10 <= *(int *)(iVar5 + 0x16) && (local_e <= *(int *)(iVar5 + 0x14))))) &&
         (((*(byte *)&DAT_1610_0020 & 1) == 0 || (iVar5 = ISZOOMED(), iVar5 == 0)))) {
        local_c = 0x11;
      }
    }
  }
  else {
    FUN_12a0_03c6();
  }
LAB_10f8_0a01:
  return (undefined2)local_c;
}


