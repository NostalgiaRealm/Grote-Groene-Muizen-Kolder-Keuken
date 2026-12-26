
/* ==== FUN_15e0_a44f @ 15e0:a44f ==== 
 * signature: undefined __stdcall16far FUN_15e0_a44f(void)
 * body: 15e0:a44f-15e0:a56d
 */

void __stdcall16far FUN_15e0_a44f(byte param_1,undefined4 param_2,byte *param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  byte bVar6;
  uint uVar4;
  uint uVar5;
  int iVar7;
  char cVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  bool bVar14;
  
  iVar2 = DAT_1610_2920;
  uVar13 = (undefined2)((ulong)DAT_1610_291c >> 0x10);
  iVar3 = (int)DAT_1610_291c;
  if (DAT_1610_2d26 != 0) {
    uVar5 = (uint)((ulong)param_3 >> 0x10);
    uVar12 = (undefined2)((ulong)param_2 >> 0x10);
    puVar10 = (undefined1 *)param_4;
    uVar11 = (undefined2)((ulong)param_4 >> 0x10);
    if (CARRY2((uint)(byte *)param_3,DAT_1610_2d26 + 4U >> 1)) {
      param_1 = param_1 & 4;
      cVar8 = (param_1 >> 2) + 1;
      bVar6 = *param_3 >> param_1 | *param_3 << 8 - param_1;
      iVar7 = DAT_1610_2d26;
      if (DAT_1610_2d26 != 0) {
        while( true ) {
          uVar4 = CONCAT11(bVar6,bVar6) & 0xff0f;
          if (*(char *)((bVar6 & 0xf) + iVar2) != '\0') {
            uVar4 = CONCAT11((char)(uVar4 >> 8),*(undefined1 *)(ulong)(iVar3 + (bVar6 & 0xf)));
          }
          puVar9 = (undefined1 *)((uVar4 & 0xff) * 8 + (int)param_2 + 3);
          bVar6 = (byte)(uVar4 >> 8);
          *puVar10 = *puVar9;
          puVar1 = puVar10 + 2;
          puVar10[1] = puVar9[2];
          puVar10 = puVar10 + 3;
          *puVar1 = puVar9[4];
          iVar7 = iVar7 + -1;
          if (iVar7 == 0) break;
          bVar6 = bVar6 << 4 | bVar6 >> 4;
          cVar8 = cVar8 + -1;
          if (cVar8 == '\0') {
            bVar14 = (byte *)0xfffe < (byte *)param_3;
            param_3._0_2_ = (byte *)param_3 + 1;
            uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)bVar14;
            uVar5 = uVar5 * 8 | uVar5 >> 0xd;
            cVar8 = '\x02';
            bVar6 = *(byte *)param_3 << 4 | *(byte *)param_3 >> 4;
          }
        }
      }
    }
    else {
      param_1 = param_1 & 4;
      cVar8 = (param_1 >> 2) + 1;
      bVar6 = *param_3 >> param_1 | *param_3 << 8 - param_1;
      iVar7 = DAT_1610_2d26;
      while( true ) {
        uVar4 = CONCAT11(bVar6,bVar6) & 0xff0f;
        if (*(char *)((bVar6 & 0xf) + iVar2) != '\0') {
          uVar4 = CONCAT11((char)(uVar4 >> 8),*(undefined1 *)(ulong)(iVar3 + (bVar6 & 0xf)));
        }
        puVar9 = (undefined1 *)((uVar4 & 0xff) * 8 + (int)param_2 + 3);
        bVar6 = (byte)(uVar4 >> 8);
        *puVar10 = *puVar9;
        puVar1 = puVar10 + 2;
        puVar10[1] = puVar9[2];
        puVar10 = puVar10 + 3;
        *puVar1 = puVar9[4];
        iVar7 = iVar7 + -1;
        if (iVar7 == 0) break;
        bVar6 = bVar6 << 4 | bVar6 >> 4;
        cVar8 = cVar8 + -1;
        if (cVar8 == '\0') {
          param_3._0_2_ = (byte *)param_3 + 1;
          cVar8 = '\x02';
          bVar6 = *(byte *)param_3 << 4 | *(byte *)param_3 >> 4;
        }
      }
    }
  }
  return;
}


