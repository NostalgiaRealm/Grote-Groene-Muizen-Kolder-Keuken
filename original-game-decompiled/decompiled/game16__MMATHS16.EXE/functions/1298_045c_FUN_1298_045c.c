
/* ==== FUN_1298_045c @ 1298:045c ==== 
 * signature: undefined __stdcall16far FUN_1298_045c(void)
 * body: 1298:045c-1298:05eb
 */

int __stdcall16far FUN_1298_045c(char param_1)

{
  byte bVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  int extraout_DX;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined1 local_12c [262];
  undefined1 local_26 [2];
  int local_24;
  int local_22;
  int local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  undefined1 local_10 [2];
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  uint local_6;
  uint local_4;
  
  bVar1 = *(byte *)((int)*DAT_1610_2bec + 6);
  if ((bVar1 & 4) == 0) {
    if ((bVar1 & 8) == 0) {
      return 0;
    }
    local_8 = 2;
  }
  else {
    local_8 = 1;
  }
  if ((param_1 != '\0') && (iVar2 = FUN_12d8_02dc(), iVar2 != 0)) {
    return iVar2;
  }
  FUN_1260_036c(local_8,0x2134,local_12c,unaff_SS);
  local_18 = (undefined4 *)FUN_10b0_082a();
  FUN_1298_05ec(0x9408,0x1608,*local_18);
  uVar6 = FUN_1260_07dc(0xffff,0xffff,0x21340000);
  local_c = (undefined2)((ulong)uVar6 >> 0x10);
  uVar3 = (undefined2)uVar6;
  FUN_1010_0546(&local_14,unaff_SS);
  FUN_1010_0592(uVar3,local_c);
  local_1c = 0;
  local_1e = 0;
  FUN_1040_0c64(&local_1e,unaff_SS);
  local_1c = 0xffffffff;
  local_1e = 0xffff;
  FUN_1018_011e(&local_1e,unaff_SS);
  FUN_10f8_0e9c(uVar3,local_c);
  FUN_1260_0916(uVar3,local_c);
  FUN_1248_0136(local_26,unaff_SS,&local_18,unaff_SS,local_10,unaff_SS,2,uVar3,local_c);
  FUN_1098_05d0();
  FUN_1098_09ba();
  FUN_10a0_1790();
  FUN_1098_09ea();
  iVar2 = FUN_1270_0fd0(local_12c,unaff_SS);
  FUN_1090_02b0(local_22 + -4,(-local_24 - (iVar2 - local_20)) / 2 + local_24);
  FUN_1270_0d80(local_12c,unaff_SS);
  iVar2 = extraout_DX;
  uVar4 = FUN_1010_0410();
  local_6 = uVar4 + 0x78;
  uVar4 = iVar2 + (uint)(0xff87 < uVar4);
  local_e = uVar3;
  local_a = 0;
  local_4 = uVar4;
  do {
    do {
      uVar5 = FUN_1010_0410();
    } while (uVar4 < local_4);
  } while ((uVar4 <= local_4) && (uVar5 < local_6));
  FUN_1010_0592(local_14);
  FUN_1260_08d4(uVar3,local_c);
  return 0;
}


