
/* ==== FUN_15e0_af92 @ 15e0:af92 ==== 
 * signature: undefined __stdcall16far FUN_15e0_af92(void)
 * body: 15e0:af92-15e0:b0f6
 */

void __stdcall16far FUN_15e0_af92(code *param_1,byte *param_2,undefined1 *param_3)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  undefined2 uVar12;
  bool bVar13;
  undefined2 local_c;
  
  if (DAT_1610_2d26 == 0) {
    return;
  }
  uVar7 = (uint)((ulong)param_3 >> 0x10);
  iVar9 = (int)DAT_1610_2934;
  uVar12 = (undefined2)((ulong)DAT_1610_2934 >> 0x10);
  pbVar10 = (byte *)param_2;
  uVar6 = (uint)((ulong)param_2 >> 0x10);
  puVar11 = (undefined1 *)param_3;
  uVar8 = DAT_1610_2d26;
  if (CARRY2((uint)(undefined1 *)param_3,DAT_1610_2d26)) {
    do {
      if (param_1 == (code *)0x0) {
LAB_15e0_b08e:
        bVar3 = *pbVar10 + 4;
        if (0xfb < *pbVar10) {
          bVar3 = 0xff;
        }
        bVar4 = pbVar10[1] + 4;
        if (0xfb < pbVar10[1]) {
          bVar4 = 0xff;
        }
        uVar5 = CONCAT11(bVar4 >> 3,pbVar10[2] + 4);
        if (0xfb < pbVar10[2]) {
          uVar5 = (uint)CONCAT31((uint3)(bVar4 >> 3),0xff);
        }
        uVar2 = *(undefined1 *)
                 (CONCAT11((byte)(uVar5 >> 0xb) | bVar3 >> 1 & 0x7c,(char)(uVar5 >> 3)) + iVar9);
      }
      else {
        cVar1 = (*(code *)param_1)();
        if (cVar1 == '\0') goto LAB_15e0_b08e;
        uVar2 = (undefined1)local_c;
      }
      *puVar11 = uVar2;
      if (uVar8 - 1 == 0) {
        return;
      }
      bVar13 = (byte *)0xfffc < pbVar10;
      pbVar10 = pbVar10 + 3;
      uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)bVar13;
      uVar6 = uVar6 * 8 | uVar6 >> 0xd;
      uVar7 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)((undefined1 *)0xfffe < puVar11);
      uVar7 = uVar7 * 8 | uVar7 >> 0xd;
      puVar11 = puVar11 + 1;
      uVar8 = uVar8 - 1;
    } while( true );
  }
  do {
    if (param_1 == (code *)0x0) {
LAB_15e0_affd:
      bVar3 = *pbVar10 + 4;
      if (0xfb < *pbVar10) {
        bVar3 = 0xff;
      }
      bVar4 = pbVar10[1] + 4;
      if (0xfb < pbVar10[1]) {
        bVar4 = 0xff;
      }
      uVar5 = CONCAT11(bVar4 >> 3,pbVar10[2] + 4);
      if (0xfb < pbVar10[2]) {
        uVar5 = (uint)CONCAT31((uint3)(bVar4 >> 3),0xff);
      }
      uVar2 = *(undefined1 *)
               (CONCAT11((byte)(uVar5 >> 0xb) | bVar3 >> 1 & 0x7c,(char)(uVar5 >> 3)) + iVar9);
    }
    else {
      cVar1 = (*(code *)param_1)();
      if (cVar1 == '\0') goto LAB_15e0_affd;
      uVar2 = (undefined1)local_c;
    }
    *puVar11 = uVar2;
    if (uVar8 - 1 == 0) {
      return;
    }
    pbVar10 = pbVar10 + 3;
    puVar11 = puVar11 + 1;
    uVar8 = uVar8 - 1;
  } while( true );
}


