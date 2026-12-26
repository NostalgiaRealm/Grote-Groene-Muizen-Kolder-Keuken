
/* ==== FUN_15e0_971b @ 15e0:971b ==== 
 * signature: undefined __stdcall16far FUN_15e0_971b(void)
 * body: 15e0:971b-15e0:9808
 */

void __stdcall16far FUN_15e0_971b(byte param_1,undefined4 param_2,byte *param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  byte bVar3;
  uint uVar2;
  int iVar4;
  char cVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  bool bVar10;
  
  if (DAT_1610_2d26 != 0) {
    uVar2 = (uint)((ulong)param_3 >> 0x10);
    uVar9 = (undefined2)((ulong)param_2 >> 0x10);
    puVar7 = (undefined1 *)param_4;
    uVar8 = (undefined2)((ulong)param_4 >> 0x10);
    if (CARRY2((uint)(byte *)param_3,DAT_1610_2d26 + 4U >> 1)) {
      param_1 = param_1 & 4;
      cVar5 = (param_1 >> 2) + 1;
      bVar3 = *param_3 >> param_1 | *param_3 << 8 - param_1;
      iVar4 = DAT_1610_2d26;
      if (DAT_1610_2d26 != 0) {
        while( true ) {
          puVar6 = (undefined1 *)((bVar3 & 0xf) * 8 + (int)param_2 + 3);
          *puVar7 = *puVar6;
          puVar1 = puVar7 + 2;
          puVar7[1] = puVar6[2];
          puVar7 = puVar7 + 3;
          *puVar1 = puVar6[4];
          iVar4 = iVar4 + -1;
          if (iVar4 == 0) break;
          bVar3 = bVar3 << 4 | bVar3 >> 4;
          cVar5 = cVar5 + -1;
          if (cVar5 == '\0') {
            bVar10 = (byte *)0xfffe < (byte *)param_3;
            param_3._0_2_ = (byte *)param_3 + 1;
            uVar2 = (uVar2 >> 3 | uVar2 << 0xd) + (uint)bVar10;
            uVar2 = uVar2 * 8 | uVar2 >> 0xd;
            cVar5 = '\x02';
            bVar3 = *(byte *)param_3 << 4 | *(byte *)param_3 >> 4;
          }
        }
      }
    }
    else {
      param_1 = param_1 & 4;
      cVar5 = (param_1 >> 2) + 1;
      bVar3 = *param_3 >> param_1 | *param_3 << 8 - param_1;
      iVar4 = DAT_1610_2d26;
      while( true ) {
        puVar6 = (undefined1 *)((bVar3 & 0xf) * 8 + (int)param_2 + 3);
        *puVar7 = *puVar6;
        puVar1 = puVar7 + 2;
        puVar7[1] = puVar6[2];
        puVar7 = puVar7 + 3;
        *puVar1 = puVar6[4];
        iVar4 = iVar4 + -1;
        if (iVar4 == 0) break;
        bVar3 = bVar3 << 4 | bVar3 >> 4;
        cVar5 = cVar5 + -1;
        if (cVar5 == '\0') {
          param_3._0_2_ = (byte *)param_3 + 1;
          cVar5 = '\x02';
          bVar3 = *(byte *)param_3 << 4 | *(byte *)param_3 >> 4;
        }
      }
    }
  }
  return;
}


