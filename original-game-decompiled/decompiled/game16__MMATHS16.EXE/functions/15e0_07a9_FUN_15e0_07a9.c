
/* ==== FUN_15e0_07a9 @ 15e0:07a9 ==== 
 * signature: undefined __stdcall16far FUN_15e0_07a9(void)
 * body: 15e0:07a9-15e0:0850
 */

void __stdcall16far
FUN_15e0_07a9(byte param_1,int param_2,undefined2 param_3,byte *param_4,undefined1 *param_5)

{
  undefined1 uVar1;
  byte bVar3;
  int iVar2;
  int iVar4;
  char cVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  uint uVar9;
  bool bVar10;
  
  if (DAT_1610_2d26 != 0) {
    param_1 = param_1 & 7;
    cVar5 = param_1 + 1;
    uVar8 = (undefined2)((ulong)param_5 >> 0x10);
    puVar7 = (undefined1 *)param_5;
    uVar9 = (uint)((ulong)param_4 >> 0x10);
    pbVar6 = (byte *)param_4;
    if (CARRY2((uint)pbVar6,DAT_1610_2d26 + 0xeU >> 3)) {
      iVar2 = (uint)(byte)(*param_4 >> param_1 | *param_4 << 8 - param_1) << 8;
      iVar4 = DAT_1610_2d26;
      while( true ) {
        bVar3 = (byte)((uint)iVar2 >> 8);
        uVar1 = *(undefined1 *)(ulong)(param_2 + (bVar3 & 1));
        *puVar7 = uVar1;
        iVar4 = iVar4 + -1;
        if (iVar4 == 0) break;
        puVar7 = puVar7 + 1;
        iVar2 = CONCAT11(bVar3 << 1 | iVar2 < 0,uVar1);
        cVar5 = cVar5 + -1;
        if (cVar5 == '\0') {
          bVar10 = (byte *)0xfffe < pbVar6;
          pbVar6 = pbVar6 + 1;
          uVar9 = (uVar9 >> 3 | uVar9 << 0xd) + (uint)bVar10;
          uVar9 = uVar9 * 8 | uVar9 >> 0xd;
          cVar5 = '\b';
          iVar2 = (uint)(byte)(*pbVar6 << 1 | (int)((uint)*pbVar6 << 8) < 0) << 8;
        }
      }
    }
    else {
      bVar3 = *param_4 >> param_1 | *param_4 << 8 - param_1;
      iVar4 = DAT_1610_2d26;
      while( true ) {
        *puVar7 = *(undefined1 *)(ulong)(param_2 + (bVar3 & 1));
        iVar4 = iVar4 + -1;
        if (iVar4 == 0) break;
        puVar7 = puVar7 + 1;
        bVar3 = bVar3 << 1 | (char)bVar3 < '\0';
        cVar5 = cVar5 + -1;
        if (cVar5 == '\0') {
          pbVar6 = pbVar6 + 1;
          cVar5 = '\b';
          bVar3 = *pbVar6 << 1 | (int)((uint)*pbVar6 << 8) < 0;
        }
      }
    }
  }
  return;
}


