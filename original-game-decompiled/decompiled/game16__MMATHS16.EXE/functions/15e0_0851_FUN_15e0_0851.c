
/* ==== FUN_15e0_0851 @ 15e0:0851 ==== 
 * signature: undefined __stdcall16far FUN_15e0_0851(void)
 * body: 15e0:0851-15e0:0922
 */

void __stdcall16far FUN_15e0_0851(byte param_1,undefined4 param_2,byte *param_3,undefined2 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  byte *pbVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  uint uVar8;
  undefined2 uVar9;
  bool bVar10;
  
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  if (DAT_1610_2d26 != 0) {
    param_1 = param_1 & 7;
    cVar4 = param_1 + 1;
    uVar7 = (undefined2)((ulong)param_4 >> 0x10);
    puVar6 = (undefined2 *)param_4;
    uVar8 = (uint)((ulong)param_3 >> 0x10);
    pbVar5 = (byte *)param_3;
    if (CARRY2((uint)pbVar5,DAT_1610_2d26 + 0xeU >> 3)) {
      bVar3 = *param_3 >> param_1 | *param_3 << 8 - param_1;
      iVar2 = DAT_1610_2d26;
      while( true ) {
        uVar1 = *(undefined4 *)((uint)(bVar3 & 1) * 4 + (int)param_2);
        *puVar6 = (int)uVar1;
        *(char *)(puVar6 + 1) = (char)((ulong)uVar1 >> 0x10);
        iVar2 = iVar2 + -1;
        if (iVar2 == 0) break;
        puVar6 = (undefined2 *)((int)puVar6 + 3);
        bVar3 = bVar3 << 1 | (char)bVar3 < '\0';
        cVar4 = cVar4 + -1;
        if (cVar4 == '\0') {
          bVar10 = (byte *)0xfffe < pbVar5;
          pbVar5 = pbVar5 + 1;
          uVar8 = (uVar8 >> 3 | uVar8 << 0xd) + (uint)bVar10;
          uVar8 = uVar8 * 8 | uVar8 >> 0xd;
          cVar4 = '\b';
          bVar3 = *pbVar5 << 1 | (char)*pbVar5 < '\0';
        }
      }
    }
    else {
      bVar3 = *param_3 >> param_1 | *param_3 << 8 - param_1;
      iVar2 = DAT_1610_2d26;
      while( true ) {
        uVar1 = *(undefined4 *)((uint)(bVar3 & 1) * 4 + (int)param_2);
        *puVar6 = (int)uVar1;
        *(char *)(puVar6 + 1) = (char)((ulong)uVar1 >> 0x10);
        iVar2 = iVar2 + -1;
        if (iVar2 == 0) break;
        puVar6 = (undefined2 *)((int)puVar6 + 3);
        bVar3 = bVar3 << 1 | (char)bVar3 < '\0';
        cVar4 = cVar4 + -1;
        if (cVar4 == '\0') {
          pbVar5 = pbVar5 + 1;
          cVar4 = '\b';
          bVar3 = *pbVar5 << 1 | (char)*pbVar5 < '\0';
        }
      }
    }
  }
  return;
}


