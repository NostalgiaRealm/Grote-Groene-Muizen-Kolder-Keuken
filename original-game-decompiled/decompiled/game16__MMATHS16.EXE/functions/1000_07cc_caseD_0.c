
/* ==== switchD_1000:07a0::caseD_0 @ 1000:07cc ==== 
 * signature: undefined caseD_0(void)
 * body: 1000:07cc-1000:0829;1000:0830-1000:08a7
 */

void switchD_1000:07a0::caseD_0(void)

{
  uint *puVar1;
  byte *pbVar2;
  int *piVar3;
  byte bVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  byte bVar8;
  int iVar9;
  undefined2 uVar10;
  uint in_CX;
  int extraout_DX;
  int extraout_DX_00;
  byte *pbVar11;
  int iVar12;
  int unaff_BP;
  uint *puVar13;
  uint *unaff_SI;
  byte *pbVar14;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar15;
  uint in_stack_00000000;
  undefined2 uVar16;
  
code_r0x100007cc:
  puVar13 = (uint *)((int)unaff_SI + 1);
  if ((char)*unaff_SI != -1) {
    FUN_1000_0918();
    do {
      puVar13 = puVar13 + 2;
      (*(code *)*(undefined2 *)(unaff_BP + -0xc))();
      in_CX = in_CX - 1;
      if (in_CX == 0) goto LAB_1000_07be;
    } while( true );
  }
  uVar10 = *(undefined2 *)(unaff_BP + 10);
LAB_1000_0801:
  do {
    puVar1 = puVar13 + 1;
    puVar13 = puVar13 + 2;
    (*DAT_1610_0014)(unaff_CS,*puVar1,uVar10);
    if (extraout_DX == 0) {
      FUN_1000_082a();
      return;
    }
    unaff_CS = 0x1000;
    (*(code *)*(undefined2 *)(unaff_BP + -0xc))();
    in_CX = in_CX - 1;
  } while (in_CX != 0);
LAB_1000_07be:
  do {
    while( true ) {
      if (in_stack_00000000 == 0) {
        return;
      }
      unaff_SI = puVar13 + 1;
      uVar6 = *puVar13;
      in_CX = uVar6 >> 8;
      bVar15 = in_stack_00000000 < in_CX;
      in_stack_00000000 = in_stack_00000000 - in_CX;
      if (bVar15) {
        FUN_1000_082a();
        return;
      }
      if ((char)uVar6 != -0x10) break;
      do {
        puVar13 = (uint *)((int)unaff_SI + 3);
        FUN_1000_0918();
        FUN_1000_08b2();
        in_CX = in_CX - 1;
        unaff_SI = puVar13;
      } while (in_CX != 0);
    }
    *(undefined2 *)(unaff_BP + -0xc) = *(undefined2 *)((uVar6 & 7) * 2 + 0x908);
    unaff_CS = 0x1000;
    switch(uVar6 & 0x18) {
    case 0:
      goto code_r0x100007cc;
    case 8:
      goto switchD_1000_07a0_caseD_8;
    case 0x10:
      puVar13 = puVar13 + 2;
      uVar10 = *(undefined2 *)(*(int *)&DAT_1610_0028 + (*unaff_SI - 1) * 2);
      do {
        uVar16 = *(undefined2 *)(unaff_BP + 10);
        pbVar11 = (byte *)(puVar13[1] + *(int *)&DAT_1610_002a);
        bVar8 = *pbVar11;
        pbVar11 = pbVar11 + 1;
        pbVar14 = pbVar11 + bVar8;
        LOCK();
        pbVar2 = pbVar14;
        bVar4 = *pbVar2;
        *pbVar2 = 0;
        UNLOCK();
        (*pcRam161009b4)(0x1000,pbVar11,uVar16,uVar10,CONCAT11(bVar4,bVar8),uVar16);
        *pbVar14 = (byte)((uint)pbVar11 >> 8);
        if (extraout_DX_00 == 0) {
          FUN_1000_082a();
          return;
        }
        puVar13 = puVar13 + 2;
        (*(code *)*(undefined2 *)(unaff_BP + -0xc))();
        in_CX = in_CX - 1;
      } while (in_CX != 0);
      break;
    case 0x18:
      puVar13 = puVar13 + 2;
      iVar12 = (*unaff_SI & 0xff) * 4;
      uVar10 = *(undefined2 *)(unaff_BP + -4);
      iVar9 = *(int *)(iVar12 + 0x8e8);
      iVar12 = *(int *)(iVar12 + 0x8ea);
      do {
        puVar5 = puVar13;
        puVar13 = puVar13 + 1;
        piVar7 = (int *)*puVar5;
        piVar3 = piVar7;
        *piVar3 = *piVar3 + iVar9;
        piVar3 = (int *)((int)piVar7 + 1);
        *piVar3 = *piVar3 + iVar12;
        in_CX = in_CX - 1;
      } while (in_CX != 0);
    }
  } while( true );
switchD_1000_07a0_caseD_8:
  puVar13 = puVar13 + 2;
  uVar10 = *(undefined2 *)(*(int *)&DAT_1610_0028 + (*unaff_SI - 1) * 2);
  goto LAB_1000_0801;
}


