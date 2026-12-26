
/* ==== FUN_1320_200a @ 1320:200a ==== 
 * signature: undefined __stdcall16far FUN_1320_200a(void)
 * body: 1320:200a-1320:2076;1320:2078-1320:2160;1320:2162-1320:2178;1320:217a-1320:22bc
 */

void __stdcall16far
FUN_1320_200a(uint param_1,int param_2,int param_3,int *param_4,undefined2 param_5,
             undefined2 param_6,undefined2 param_7,undefined2 param_8,undefined4 param_9)

{
  char cVar3;
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 *puVar4;
  undefined2 uVar5;
  int iVar6;
  undefined1 local_22c;
  undefined1 local_22b [255];
  undefined1 local_12c [256];
  int local_2c;
  int local_2a;
  int local_28;
  int local_26;
  int local_24;
  int local_22;
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  undefined1 local_18 [2];
  int local_16;
  int local_14;
  int local_12;
  undefined4 local_10;
  undefined4 local_c;
  undefined2 local_8;
  undefined4 local_6;
  
  if ((param_1 & 1) == 0) {
    local_8 = CREATESOLIDBRUSH(unaff_CS);
    local_c = SETBKCOLOR((uint *)&UINT_1610_1740,(int)DAT_1610_265c,
                         (int)((ulong)DAT_1610_265c >> 0x10));
    if ((param_1 & 2) == 0) {
      uVar5 = (undefined2)DAT_1610_2660;
      uVar2 = (undefined2)((ulong)DAT_1610_2660 >> 0x10);
      goto LAB_1320_207e;
    }
  }
  else {
    local_8 = CREATESOLIDBRUSH(unaff_CS);
    local_c = SETBKCOLOR((uint *)&UINT_1610_1740,(int)DAT_1610_2664,
                         (int)((ulong)DAT_1610_2664 >> 0x10));
    if ((param_1 & 2) == 0) {
      uVar5 = (undefined2)DAT_1610_2668;
      uVar2 = (undefined2)((ulong)DAT_1610_2668 >> 0x10);
      goto LAB_1320_207e;
    }
  }
  uVar5 = (undefined2)DAT_1610_2658;
  uVar2 = (undefined2)((ulong)DAT_1610_2658 >> 0x10);
LAB_1320_207e:
  local_10 = SETTEXTCOLOR((uint *)&UINT_1610_1740,uVar5,uVar2);
  FILLRECT((uint *)&UINT_1610_1740,local_8,param_4,param_5);
  uVar5 = (undefined2)param_9;
  uVar2 = (undefined2)((ulong)param_9 >> 0x10);
  FUN_1320_1436(&local_14,unaff_SS,param_8,uVar5,uVar2);
  if (local_14 != 0) {
    local_2c = *param_4;
    local_28 = local_2c + param_2;
    local_2a = ((param_4[3] - param_4[1]) - param_3) / 2 + param_4[1];
    local_26 = local_2a + param_3;
    FUN_1380_0c08(0x20,0xcc,1,0,&local_2c,unaff_SS,DAT_1610_0902,param_6);
  }
  local_22 = *param_4 + param_2 + 4;
  local_24 = param_4[1] + 1;
  FUN_1320_13fc(&local_12,unaff_SS,param_8,uVar5,uVar2);
  cVar3 = (char)((uint)param_7 >> 8);
  if (local_12 == 0x1e) {
    local_1e = local_22 + 0x10;
    local_20 = local_24 + 0x10;
    local_6 = FUN_10b0_082a(CONCAT11(cVar3 + '\x01',(char)param_7),0x434e,0x5349);
    if (local_6 != 0) {
      FUN_1320_1f90(local_6,&local_24,unaff_SS,param_6);
    }
  }
  else {
    if (local_12 == 0x1d) {
      local_1e = local_22 + 0x10;
      local_20 = local_24 + 0x10;
    }
    else {
      local_1e = local_22 + 0x20;
      local_20 = local_24 + 0x20;
    }
    local_6 = FUN_10b0_082a(CONCAT11(cVar3 + '\x01',(char)param_7),0x4f4e,0x4943);
    if (local_6 != 0) {
      FUN_1320_1f0a(local_6,&local_24,unaff_SS,param_6);
    }
  }
  FUN_1320_139c(local_12c,unaff_SS,param_8,uVar5,uVar2);
  FUN_11c8_046c(&local_22c,unaff_SS,local_12c,unaff_SS);
  uVar1 = LSTRLEN(0x11c8,&local_22c);
  local_6 = CONCAT22(uVar1,(undefined2)local_6);
  FUN_1358_0650(local_18,unaff_SS,6,0x554,0x1610,param_6);
  SETTEXTALIGN(0x1358,0);
  local_1a = ((local_20 - local_16) - local_24) / 2 + local_24;
  local_1c = local_1e + 6;
  TEXTOUT((uint *)&UINT_1610_1740,local_6._2_2_,&local_22c,unaff_SS,local_1a,local_1c);
  if (((local_12 != 0) && (local_12 != 0x1d)) && (local_12 != 0x1e)) {
    FUN_1320_1470((int)&local_6 + 3,unaff_SS,param_8,uVar5,uVar2);
    local_22c = 0;
    FUN_1320_030a((local_6 & 0x80000000) != 0,
                  CONCAT11((char)((uint)&local_22c >> 8),(undefined1)local_12),&local_22c,unaff_SS);
    SETTEXTALIGN((uint *)&UINT_1610_1740,2);
    puVar4 = local_22b;
    uVar5 = unaff_SS;
    iVar6 = local_1a;
    uVar2 = LSTRLEN((uint *)&UINT_1610_1740,puVar4);
    TEXTOUT((uint *)&UINT_1610_1740,uVar2,unaff_SS,puVar4,uVar5,iVar6);
  }
  uVar5 = param_6;
  SETBKCOLOR((uint *)&UINT_1610_1740,(int)local_c,(int)((ulong)local_c >> 0x10));
  SETTEXTCOLOR((uint *)&UINT_1610_1740,(int)local_10,(int)((ulong)local_10 >> 0x10));
  DELETEOBJECT((uint *)&UINT_1610_1740,local_8,param_6,uVar5);
  return;
}


