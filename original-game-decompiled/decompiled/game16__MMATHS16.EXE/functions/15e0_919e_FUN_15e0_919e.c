
/* ==== FUN_15e0_919e @ 15e0:919e ==== 
 * signature: undefined __stdcall16far FUN_15e0_919e(void)
 * body: 15e0:919e-15e0:9282
 */

void __stdcall16far FUN_15e0_919e(byte param_1,undefined4 param_2,byte *param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  byte bVar5;
  int iVar3;
  uint uVar4;
  int iVar6;
  char cVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  bool bVar12;
  
  if (DAT_1610_2d26 != 0) {
    uVar4 = (uint)((ulong)param_3 >> 0x10);
    uVar11 = (undefined2)((ulong)param_2 >> 0x10);
    puVar9 = (undefined1 *)param_4;
    uVar10 = (undefined2)((ulong)param_4 >> 0x10);
    if (CARRY2((uint)(byte *)param_3,DAT_1610_2d26 + 0xeU >> 3)) {
      param_1 = param_1 & 7;
      cVar7 = param_1 + 1;
      iVar3 = (uint)(byte)(*param_3 >> param_1 | *param_3 << 8 - param_1) << 8;
      iVar6 = DAT_1610_2d26;
      if (DAT_1610_2d26 != 0) {
        while( true ) {
          bVar5 = (byte)((uint)iVar3 >> 8);
          puVar8 = (undefined1 *)((bVar5 & 1) * 8 + (int)param_2 + 3);
          *puVar9 = *puVar8;
          puVar1 = puVar9 + 2;
          puVar9[1] = puVar8[2];
          uVar2 = puVar8[4];
          puVar9 = puVar9 + 3;
          *puVar1 = uVar2;
          iVar6 = iVar6 + -1;
          if (iVar6 == 0) break;
          iVar3 = CONCAT11(bVar5 << 1 | iVar3 < 0,uVar2);
          cVar7 = cVar7 + -1;
          if (cVar7 == '\0') {
            bVar12 = (byte *)0xfffe < (byte *)param_3;
            param_3._0_2_ = (byte *)param_3 + 1;
            uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)bVar12;
            uVar4 = uVar4 * 8 | uVar4 >> 0xd;
            cVar7 = '\b';
            iVar3 = (uint)(byte)(*(byte *)param_3 << 1 | (int)((uint)*(byte *)param_3 << 8) < 0) <<
                    8;
          }
        }
      }
    }
    else {
      param_1 = param_1 & 7;
      cVar7 = param_1 + 1;
      bVar5 = *param_3 >> param_1 | *param_3 << 8 - param_1;
      iVar6 = DAT_1610_2d26;
      while( true ) {
        puVar8 = (undefined1 *)((bVar5 & 1) * 8 + (int)param_2 + 3);
        *puVar9 = *puVar8;
        puVar1 = puVar9 + 2;
        puVar9[1] = puVar8[2];
        puVar9 = puVar9 + 3;
        *puVar1 = puVar8[4];
        iVar6 = iVar6 + -1;
        if (iVar6 == 0) break;
        bVar5 = bVar5 << 1 | (char)bVar5 < '\0';
        cVar7 = cVar7 + -1;
        if (cVar7 == '\0') {
          param_3._0_2_ = (byte *)param_3 + 1;
          cVar7 = '\b';
          bVar5 = *(byte *)param_3 << 1 | (int)((uint)*(byte *)param_3 << 8) < 0;
        }
      }
    }
  }
  return;
}


