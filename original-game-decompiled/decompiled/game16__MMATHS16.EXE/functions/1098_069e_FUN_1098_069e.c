
/* ==== FUN_1098_069e @ 1098:069e ==== 
 * signature: undefined __cdecl16far FUN_1098_069e(void)
 * body: 1098:069e-1098:06ea;1098:06ec-1098:06fc;1098:06fe-1098:07a4;1098:07a6-1098:07b2;1098:07b4-1098:08b8;1098:08ba-1098:08ef
 */

undefined2 __cdecl16far FUN_1098_069e(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined3 uVar7;
  ulong uVar6;
  uint uVar8;
  undefined2 uVar9;
  int iVar10;
  int iVar11;
  undefined2 uVar12;
  uint *unaff_CS;
  uint *puVar13;
  undefined2 unaff_SS;
  undefined2 uVar14;
  undefined4 uVar15;
  undefined2 *puVar16;
  undefined1 local_a0 [128];
  undefined1 local_20 [2];
  undefined4 local_1e;
  undefined1 local_19;
  undefined1 *local_18;
  undefined2 local_14;
  uint uStack_12;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  
  uVar14 = 0x1610;
  if (*(int *)((byte *)DAT_1610_07f2 + 0xee) != 0) {
    iVar10 = *(int *)((int)DAT_1610_2944 + 0x4a);
    iVar11 = 0;
    *DAT_1610_07f2 = *DAT_1610_07f2 & 0xfe;
    uVar12 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
    iVar5 = iVar11;
    if (((((*DAT_1610_07f2 & 0x10) != 0) &&
         (iVar2 = *(int *)((int)DAT_1610_2944 + 0x44), iVar5 = DAT_1610_003c, iVar2 != 0)) &&
        (iVar5 = iVar11, iVar2 == 4)) &&
       ((iVar5 = DAT_1610_0054, 9 < iVar10 && (iVar5 = iVar11, iVar10 < 0xd)))) {
      iVar5 = DAT_1610_004c;
    }
    if (iVar5 == 0) {
      uVar15 = FUN_1098_03ec(local_a0,unaff_SS,local_20,unaff_SS,iVar10,
                             *(undefined2 *)((int)DAT_1610_2944 + 0x44),0x6a4,0x1610);
      uVar12 = (undefined2)((ulong)uVar15 >> 0x10);
      iVar5 = (int)uVar15;
      puVar16 = (undefined2 *)FUN_1098_05fc(iVar10,uVar15);
      uVar9 = (undefined2)((ulong)puVar16 >> 0x10);
      puVar4 = (undefined2 *)puVar16;
      if (puVar16 == (undefined2 *)0x0) {
        local_1e = (ulong)(uint)-iVar10 << 0x10;
        local_14 = 0;
        uStack_12 = 0;
        local_d = 1;
        local_e = 0;
        local_f = 0;
        local_10 = local_20[0];
        _local_18 = (undefined1 *)CONCAT22(unaff_SS,local_a0);
      }
      else {
        uStack_12 = puVar4[2];
        local_14 = puVar4[3];
        local_d = *(undefined1 *)((int)puVar4 + 0xd);
        local_e = *(undefined1 *)(puVar4 + 7);
        local_f = *(undefined1 *)((int)puVar4 + 0xf);
        local_10 = *(undefined1 *)(iVar5 + 0x59);
        _local_18 = (undefined1 *)CONCAT22(uVar12,(undefined1 *)(iVar5 + 0x18));
        uVar14 = unaff_SS;
        if (((*(byte *)(iVar5 + 0x5c) & 1) == 0) || (puVar4[9] != iVar10)) {
          local_1e = (ulong)(uint)-iVar10 << 0x10;
        }
        else {
          local_1e = CONCAT22(*puVar16,puVar4[1]);
        }
      }
      local_19 = 0;
      if ((*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 0xc) != 0) ||
         (puVar13 = unaff_CS, *(int *)&DAT_1610_0190 != 0)) {
        puVar13 = (uint *)0x1360;
        FUN_1360_0876((int)&local_1e + 2,unaff_SS,&local_1e,unaff_SS);
      }
      uVar6 = (ulong)*(uint *)&DAT_1610_05b0;
      if (*(uint *)&DAT_1610_07f6 == *(uint *)&DAT_1610_05b0) {
        uVar12 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
        iVar10 = (int)*(undefined4 *)&DAT_1610_07f2;
        if (*(int *)(iVar10 + 0x1a) != 0) {
          uStack_12 = *(int *)(iVar10 + 0x1a) * -10;
          uVar6 = (ulong)uStack_12;
        }
      }
      bVar1 = *(byte *)((int)*(undefined4 *)&DAT_1610_2944 + 0x46);
      uVar7 = (undefined3)(uVar6 >> 8);
      uVar8 = (uint)CONCAT31(uVar7,bVar1) & 0xff02;
      uVar6 = CONCAT31(uVar7,bVar1) & 0xffffff04;
      uVar7 = (undefined3)(uVar6 >> 8);
      unaff_CS = (uint *)&UINT_1610_1740;
      iVar5 = CREATEFONT(puVar13,_local_18,(int)CONCAT31(uVar7,local_10),0,
                         (int)CONCAT31(uVar7,local_f),(int)CONCAT31(uVar7,local_e),
                         (int)CONCAT31(uVar7,local_d),0,(int)uVar6,
                         CONCAT11((char)(uVar8 >> 8),'\x01' - ((char)uVar8 == '\0')),
                         (-(uint)((bVar1 & 1) == 0) & 0xfed4) + 700,local_14,uStack_12);
    }
    *(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 0xf0) = iVar5;
    iVar10 = SELECTOBJECT(unaff_CS,*(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0xf0));
    GETTEXTMETRICS((uint *)&UINT_1610_1740,(int)*(undefined4 *)&DAT_1610_07f2 + 0x110,
                   (int)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10));
    pbVar3 = (byte *)*(undefined4 *)&DAT_1610_07f2;
    if ((((byte *)pbVar3)[0x127] & 4) == 0) {
      *pbVar3 = *pbVar3 & 0xfe;
    }
    else {
      *pbVar3 = *pbVar3 | 1;
    }
    if ((*(int *)&DAT_1610_07f6 == *(int *)&DAT_1610_05b0) && (*(int *)&DAT_1610_05bc == 0)) {
      *(int *)&DAT_1610_05bc = iVar10;
    }
    if (iVar10 != iVar5) {
      FUN_1098_0556(iVar10,0);
    }
    *(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0xee) = 0;
    return 1;
  }
  return 0;
}


