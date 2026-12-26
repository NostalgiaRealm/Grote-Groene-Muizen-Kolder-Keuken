
/* ==== FUN_14d8_08b4 @ 14d8:08b4 ==== 
 * signature: undefined __cdecl16far FUN_14d8_08b4(void)
 * body: 14d8:08b4-14d8:08e8;14d8:08ea-14d8:0a92;14d8:0a94-14d8:0afa
 */

void __cdecl16far FUN_14d8_08b4(void)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  long lVar8;
  undefined4 uVar9;
  undefined1 local_34 [26];
  char local_1a;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  uint local_4;
  
  local_4 = (uint)(byte)local_4;
  local_16 = 2;
  local_15 = (undefined1)DAT_1610_2daa;
  local_14 = (undefined1)DAT_1610_2dac;
  uVar7 = FUN_14d8_0866(DAT_1610_2da8,1,&local_15,unaff_SS);
  uVar6 = (undefined2)((ulong)uVar7 >> 0x10);
  iVar3 = (int)uVar7;
  uVar2 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  if (iVar3 == 0) {
    *(undefined1 *)((undefined4 *)DAT_1610_29f0 + 0xe3) = 1;
    *(undefined1 *)((int)(undefined4 *)DAT_1610_29f0 + 0x38d) = (undefined1)DAT_1610_2dac;
  }
  else if (iVar3 == 1) {
    *(undefined1 *)((undefined4 *)DAT_1610_29f0 + 0xe3) = 2;
    *(undefined1 *)((int)(undefined4 *)DAT_1610_29f0 + 0x38d) = (undefined1)DAT_1610_2daa;
    *(undefined1 *)((int)(undefined4 *)DAT_1610_29f0 + 0x38e) = (undefined1)DAT_1610_2dac;
  }
  if (*(char *)((undefined4 *)DAT_1610_29f0 + 0xe7) != '\0') {
    uVar2 = FUN_1010_0410();
    uVar5 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    puVar4 = (undefined4 *)DAT_1610_29f0;
    *(undefined2 *)((int)puVar4 + 0xa2) = uVar2;
    *(undefined2 *)(puVar4 + 0x29) = uVar6;
  }
  DAT_1610_2e2c = '\0';
  if ((iVar3 == 0) || (iVar3 == 1)) {
    *(undefined1 *)((undefined4 *)DAT_1610_29f0 + 0xe6) = 0;
    uVar9 = DAT_1610_29fc;
    iVar3 = FUN_1218_014e(DAT_1610_29fc);
    uVar7 = *(undefined4 *)
             ((int)*DAT_1610_0cc8 +
              *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar3 * 0x18 + 8) * 0x166 + -0x142);
    FUN_1218_091c(3,(int)uVar7,(int)((ulong)uVar7 >> 0x10),uVar9);
    if ((*(char *)((undefined4 *)DAT_1610_29f0 + 0xe6) != '\0') && (DAT_1610_2e2b == '\0')) {
      DAT_1610_2e2c = '\x01';
    }
  }
  uVar6 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  iVar3 = *(int *)((int)DAT_1610_29f8 + 0x16ee);
  if (((DAT_1610_2e2c == '\0') && (iVar3 != 0)) &&
     (cVar1 = FUN_1020_0f0a(iVar3,(int)(undefined2 *)&DAT_1610_145c + (int)DAT_1610_29f8,uVar6),
     cVar1 != '\0')) {
    uVar6 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
    if ((DAT_1610_2dac == 9) &&
       ((*(byte *)((int)(undefined2 *)&DAT_1610_1454 + (int)DAT_1610_29f8 + iVar3 * 0xc) & 2) != 0))
    {
      FUN_14d8_0000();
      DAT_1610_2e2c = '\x01';
    }
    else {
      FUN_1010_0db0(local_34,unaff_SS,(int)DAT_1610_29f8,uVar6,0x70d4,0x1608,0x24,iVar3);
      DAT_1610_2e2c = local_1a;
    }
  }
  if (DAT_1610_2e2c == '\0') {
    uVar6 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
    DAT_1610_2e2c =
         FUN_1110_01d2(0,3,*(undefined2 *)((int)DAT_1610_29f8 + 0x16ee),(int)DAT_1610_29f8,uVar6);
  }
  if (DAT_1610_2e2c != '\0') goto LAB_14d8_0ae6;
  uVar6 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  if (*(char *)((int)DAT_1610_29f8 + 0x16ec) == '\0') goto LAB_14d8_0ae6;
  if (DAT_1610_2dac == 9) {
    lVar8 = FUN_1010_02c0(*(undefined4 *)((int)DAT_1610_29f8 + 0x16e8));
    local_4 = (uint)((ulong)lVar8 >> 0x10);
    if (((lVar8 != 0) &&
        (iVar3 = (int)*(char *)((int)lVar8 + 0x31), cVar1 = FUN_1050_2096(0,iVar3,iVar3 >> 0xf),
        cVar1 != '\0')) &&
       (iVar3 = (int)*(char *)((int)lVar8 + 0x31), cVar1 = FUN_1050_2096(1,iVar3,iVar3 >> 0xf),
       cVar1 == '\0')) goto LAB_14d8_0a94;
    FUN_14d8_0000();
  }
  else {
LAB_14d8_0a94:
    uVar7 = *(undefined4 *)((int)DAT_1610_29f8 + 0x16e8);
    FUN_14e0_0190((int)uVar7,(int)((ulong)uVar7 >> 0x10),DAT_1610_2dac,DAT_1610_2dae);
    cVar1 = FUN_10d8_04aa(1,0,*(undefined4 *)((int)DAT_1610_29f8 + 0x16e8));
    if (cVar1 != '\0') {
      FUN_11e0_03f6(*(undefined4 *)((int)DAT_1610_29f8 + 0x16e8));
    }
    FUN_1220_0868(5,*(undefined4 *)((int)DAT_1610_29f8 + 0x16e8));
  }
  DAT_1610_2e2c = '\x01';
LAB_14d8_0ae6:
  if (DAT_1610_2e2c == '\0') {
    DAT_1610_2e2c = FUN_1038_008c();
  }
  return;
}


