
/* ==== FUN_12d8_1196 @ 12d8:1196 ==== 
 * signature: undefined __cdecl16far FUN_12d8_1196(void)
 * body: 12d8:1196-12d8:1307
 */

int __cdecl16far FUN_12d8_1196(void)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 in_DX;
  undefined2 unaff_SS;
  undefined4 local_26;
  undefined4 local_1a;
  undefined4 uStack_16;
  undefined4 local_12;
  undefined4 uStack_e;
  undefined4 local_a;
  undefined4 local_6;
  
  piVar2 = (int *)FUN_12b8_0276();
  local_12 = *(undefined4 *)(*piVar2 + 2);
  uStack_e = *(undefined4 *)(*piVar2 + 6);
  if (0 < (int)local_12) {
    iVar3 = FUN_1320_0e64();
    local_12 = CONCAT22(local_12._2_2_,(int)local_12 - iVar3);
  }
  FUN_12d8_10a8();
  uVar1 = DAT_1610_20b2;
  local_26 = (int *)CONCAT22(DAT_1610_20b2,(int *)0x9152);
  FUN_1010_0592(*(undefined4 *)0x9152);
  local_a = *(undefined4 *)(*local_26 + 0x10);
  local_6 = *(undefined4 *)(*local_26 + 0x14);
  FUN_11b8_1210(&local_a,unaff_SS);
  FUN_11b8_1210(&local_6,unaff_SS);
  if (*(char *)0x9148 != '\0') {
    FUN_1010_0b22(&local_a,unaff_SS,0x9408,0x1608,&local_a,unaff_SS);
  }
  if (*(char *)0x9147 == '\0') {
    if (*(char *)0x9148 != '\0') {
      FUN_1298_0908(&local_a,unaff_SS,*(undefined4 *)local_26);
      FUN_1278_16cc(0,(int)local_6 - (int)local_a,local_6._2_2_ - local_a._2_2_,
                    *(undefined4 *)local_26);
      FUN_1278_1638(0,local_a,*(undefined4 *)local_26);
    }
  }
  else {
    FUN_1368_0318(local_a);
    FUN_10f0_19a8((int)local_6 - (int)local_a,local_6._2_2_ - local_a._2_2_);
    FUN_1288_0b00(*local_26 + 0x10,*(undefined2 *)0x9154,*local_26,*(undefined2 *)0x9154);
  }
  *(undefined1 *)0x9172 = 0;
  FUN_12d8_0faa();
  puVar4 = (undefined4 *)FUN_11b8_133c();
  local_1a = *puVar4;
  uStack_16 = puVar4[1];
  FUN_11b8_2198(1,&local_1a,unaff_SS,0x913c,0x1608);
  if (DAT_1610_2d6a != 0) {
    DAT_1610_2d6a = -0x6c;
  }
  return DAT_1610_2d6a;
}


