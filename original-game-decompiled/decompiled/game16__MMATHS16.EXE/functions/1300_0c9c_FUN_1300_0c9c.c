
/* ==== FUN_1300_0c9c @ 1300:0c9c ==== 
 * signature: undefined __stdcall16far FUN_1300_0c9c(void)
 * body: 1300:0c9c-1300:0d20;1300:0d22-1300:0dfc
 */

void __stdcall16far
FUN_1300_0c9c(int param_1,undefined4 *param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  byte *pbVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined1 local_140 [256];
  int local_40 [4];
  int local_38;
  undefined1 local_20 [2];
  int local_1e;
  int local_1a;
  undefined1 local_18 [4];
  undefined1 local_14 [2];
  undefined2 local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  undefined2 local_8;
  byte *local_6;
  undefined2 local_4;
  
  uVar5 = 0x1610;
  FUN_1248_0136(local_20,unaff_SS,local_18,unaff_SS,local_14,unaff_SS,param_3,param_4);
  local_e = local_1a - local_1e;
  uVar4 = *(undefined4 *)*(undefined4 *)((int)param_4 + 0x82);
  uVar1 = *(undefined2 *)((int)uVar4 + 0x10);
  local_8 = GETDLGITEM();
  uVar4 = CONCAT22(uVar1,local_8);
  SENDMESSAGE((uint *)&UINT_1610_1740,0,0x40b0000);
  uVar1 = GETDC((uint *)&UINT_1610_1740,local_8,uVar4,uVar5);
  iVar2 = SENDMESSAGE((uint *)&UINT_1610_1740,0,0,0x310000);
  if (iVar2 == 0) {
    local_10 = 0;
  }
  else {
    local_10 = SELECTOBJECT((uint *)&UINT_1610_1740,iVar2);
  }
  GETTEXTMETRICS((uint *)&UINT_1610_1740,local_40,unaff_SS);
  local_c = local_38 + local_40[0];
  local_4 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar2 = (int)*param_2;
  pbVar3 = (byte *)((uint)*(byte *)(iVar2 + 0xe) + iVar2 + 0xf);
  local_a = 0;
  local_12 = uVar1;
  iVar2 = local_a;
  local_6 = pbVar3;
  if (*pbVar3 != 0) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      FUN_11c8_046c(local_140,unaff_SS,pbVar3,local_4);
      SENDMESSAGE(0x11c8,local_140,unaff_SS,0,0x403);
      pbVar3 = pbVar3 + *pbVar3 + 5;
    } while (*pbVar3 != 0);
  }
  local_a = iVar2;
  iVar2 = local_a + 1;
  if (0x10 < iVar2) {
    iVar2 = 0x10;
  }
  local_c = (iVar2 + 1) * local_c + 4;
  SETWINDOWPOS((uint *)&UINT_1610_1740,0x16,local_c,local_e,0,0,0);
  SENDMESSAGE((uint *)&UINT_1610_1740,0,param_1 + -1,0x40e);
  if (local_10 != 0) {
    SELECTOBJECT();
  }
  RELEASEDC((uint *)&UINT_1610_1740,local_12);
  return;
}


