
/* ==== FUN_15e0_46dc @ 15e0:46dc ==== 
 * signature: undefined __stdcall16far FUN_15e0_46dc(void)
 * body: 15e0:46dc-15e0:4825;15e0:4850-15e0:4858
 */

void __stdcall16far
FUN_15e0_46dc(undefined2 param_1,code *param_2,undefined4 param_3,undefined4 param_4,
             undefined1 *param_5)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined2 uVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  uint uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  bool bVar16;
  undefined1 local_10;
  
  uVar15 = (undefined2)((ulong)DAT_1610_2934 >> 0x10);
  iVar1 = (int)DAT_1610_2934;
  uVar13 = (uint)((ulong)param_5 >> 0x10);
  puVar12 = (undefined1 *)param_5;
  uVar14 = (undefined2)((ulong)param_3 >> 0x10);
  iVar11 = (int)param_3;
  iVar10 = DAT_1610_2d26;
  do {
    bVar2 = FUN_15e0_4826();
    bVar3 = FUN_15e0_4826();
    bVar4 = FUN_15e0_4826();
    if (param_2 == (code *)0x0) {
LAB_15e0_4782:
      bVar6 = bVar2 + 4;
      if (0xfb < bVar2) {
        bVar6 = 0xff;
      }
      bVar2 = bVar3 + 4;
      if (0xfb < bVar3) {
        bVar2 = 0xff;
      }
      uVar8 = CONCAT11(bVar2 >> 3,bVar4 + 4);
      if (0xfb < bVar4) {
        uVar8 = (uint)CONCAT31((uint3)(bVar2 >> 3),0xff);
      }
      uVar7 = *(undefined1 *)
               (CONCAT11((byte)(uVar8 >> 0xb) | bVar6 >> 1 & 0x7c,(char)(uVar8 >> 3)) + iVar1);
    }
    else {
      cVar5 = (*(code *)param_2)();
      uVar7 = local_10;
      if (cVar5 == '\0') goto LAB_15e0_4782;
    }
    uVar9 = FUN_15e0_4836();
    *(undefined2 *)(iVar11 + 4) = uVar9;
    uVar9 = FUN_15e0_4836();
    *(undefined2 *)(iVar11 + 6) = uVar9;
    uVar9 = FUN_15e0_4836();
    *(undefined2 *)(iVar11 + 8) = uVar9;
    *puVar12 = uVar7;
    iVar10 = iVar10 + -1;
    if (iVar10 == 0) {
      return;
    }
    bVar16 = (undefined1 *)0xfffe < puVar12;
    puVar12 = puVar12 + 1;
    uVar13 = (uVar13 >> 3 | uVar13 << 0xd) + (uint)bVar16;
    uVar13 = uVar13 * 8 | uVar13 >> 0xd;
    iVar11 = iVar11 + 0xc;
  } while( true );
}


