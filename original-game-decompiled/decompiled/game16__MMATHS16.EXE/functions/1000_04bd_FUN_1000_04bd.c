
/* ==== FUN_1000_04bd @ 1000:04bd ==== 
 * signature: undefined __stdcall16far FUN_1000_04bd(void)
 * body: 1000:04bd-1000:0719
 */

undefined4 __stdcall16far FUN_1000_04bd(int param_1,int param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  char cVar7;
  undefined2 *puVar8;
  uint uVar9;
  uint uVar10;
  int extraout_DX;
  uint *puVar11;
  undefined2 unaff_CS;
  bool bVar12;
  uint uVar13;
  int local_12;
  int local_c;
  int local_8;
  
  local_c = 0;
  local_12 = 0;
  uVar3 = 0x1610;
  if (param_2 == -1) {
LAB_1000_0533:
    param_3 = uVar3;
    uVar3 = 0;
    uVar10 = 0;
LAB_1000_06f3:
    if (local_c != 0) {
      (*(code *)*(undefined2 *)&DAT_1610_09ac)(unaff_CS,local_c);
    }
    if (local_12 != 0) {
      (*(code *)*(undefined2 *)&DAT_1610_09cc)(unaff_CS,local_12);
    }
    return CONCAT22(uVar10,uVar3);
  }
  puVar11 = (uint *)((param_1 + -1) * 10 + *(int *)&DAT_1610_0022);
  uVar10 = puVar11[4];
  uVar3 = param_3;
  if ((uint *)*(int *)0x8 == puVar11) {
    if ((puVar11[2] & 2) == 0) {
      uVar10 = puVar11[3] + *(uint *)&DAT_1610_0012;
      if ((((char)(CARRY2(puVar11[3],*(uint *)&DAT_1610_0012) +
                  CARRY2(uVar10,*(uint *)&DAT_1610_0010)) != '\0') &&
          (uVar10 + *(uint *)&DAT_1610_0010 != 0)) ||
         (uVar10 = (*(code *)*(undefined2 *)&DAT_1610_09a4)(), uVar10 == 0)) goto LAB_1000_0533;
      puVar11[4] = uVar10;
      *(byte *)(puVar11 + 2) = (byte)puVar11[2] | 2;
      (*(code *)*(undefined2 *)&DAT_1610_0024)();
    }
  }
  else if ((((puVar11[2] & 1) == 0) ||
           ((puVar11[3] != 0 && (((param_1 == 1 || (puVar11[-2] != 0)) || ((puVar11[-3] & 1) == 0)))
            ))) && (uVar2 = (*(code *)*(undefined2 *)0x9a8)(), uVar2 != uVar10)) goto LAB_1000_0533;
  uVar3 = CONCAT11((char)((uVar10 & 0xfffc) >> 8),(byte)(uVar10 & 0xfffc) | (byte)unaff_CS & 3);
  if ((puVar11[2] & 1) == 0) {
    (*(code *)*(undefined2 *)0x9d0)();
    (*(code *)*(undefined2 *)0x9d0)();
  }
  local_8 = 2;
  iVar4 = local_12;
  if (*puVar11 != 0) {
    uVar2 = puVar11[1];
    cVar7 = (uVar2 == 0) + (0xfc01 < uVar2);
    iVar4 = (*(code *)*(undefined2 *)&DAT_1610_09c8)
                      (0x1000,uVar2 + 0x3fe,cVar7,uVar2 + 0x3fe,cVar7,2);
    if (iVar4 == 0) {
      uVar5 = FUN_1000_0162();
      *(undefined1 *)0x9a2 = 0xff;
      FUN_1000_0769();
      iVar6 = (*(code *)*(undefined2 *)&DAT_1610_09a4)(0x1000);
      if (iVar6 == 0) {
LAB_1000_0610:
        unaff_CS = 0x1000;
        uVar3 = param_3;
        goto LAB_1000_0533;
      }
      (*(code *)*(undefined2 *)&DAT_1610_09b0)(0x1000,iVar6);
      iVar4 = local_12;
      local_c = iVar6;
    }
  }
  local_12 = iVar4;
  unaff_CS = 0x1000;
  do {
    uVar2 = *puVar11;
    puVar8 = (undefined2 *)0x0;
    iVar4 = 0;
    if (uVar2 == 0) {
LAB_1000_0679:
      uVar2 = puVar11[3] - (int)puVar8;
      if (uVar2 == 0) {
        if (*puVar11 == 0) {
          puVar1 = puVar8;
          puVar8 = (undefined2 *)((int)puVar8 + 1);
          *(undefined1 *)puVar1 = 0;
          uVar2 = 0xffff;
          goto LAB_1000_0690;
        }
      }
      else {
LAB_1000_0690:
        if (((uint)puVar8 & 1) != 0) {
          puVar1 = puVar8;
          puVar8 = (undefined2 *)((int)puVar8 + 1);
          *(undefined1 *)puVar1 = 0;
          uVar2 = uVar2 - 1;
        }
        for (uVar9 = uVar2 >> 1; uVar9 != 0; uVar9 = uVar9 - 1) {
          puVar1 = puVar8;
          puVar8 = puVar8 + 1;
          *puVar1 = 0;
        }
        for (uVar2 = (uint)((uVar2 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
          puVar1 = puVar8;
          puVar8 = (undefined2 *)((int)puVar8 + 1);
          *(undefined1 *)puVar1 = 0;
        }
      }
      bVar12 = false;
      if ((iVar4 == 0) || (FUN_1000_0770(), !bVar12)) {
        *(byte *)(puVar11 + 2) = (byte)puVar11[2] | 4;
        if ((puVar11[2] & 1) == 0) {
          (*(code *)*(undefined2 *)&DAT_1610_09bc)(0x1000,uVar10);
        }
        if ((puVar11[2] & 1) == 0) {
          uVar13 = 0;
          uVar2 = (*(code *)*(undefined2 *)0x9d0)(0x1000,0,0,uVar3,puVar11[2] & 0xff7f);
          uVar9 = uVar2 & 0xfff1 | 2;
          if ((uVar13 & 1) == 0) {
            uVar9 = CONCAT11((char)((uVar2 & 0xfff1) >> 8),(char)uVar9) | 8;
          }
          (*(code *)*(undefined2 *)0x9d0)(0x1000,uVar9,1,uVar3);
        }
        goto LAB_1000_06f3;
      }
    }
    else {
      for (iVar4 = *(int *)&DAT_1610_0032; iVar4 != 0; iVar4 = iVar4 + -1) {
        uVar2 = uVar2 * 2;
      }
      bVar12 = false;
      (*(code *)*(undefined2 *)&DAT_1610_09b8)(0x1000);
      if (!bVar12) {
        uVar9 = puVar11[1] + (uVar2 & 0x1ff);
        uVar2 = 0x200 - uVar9 & 0x1ff;
        bVar12 = CARRY2(uVar9,uVar2);
        puVar8 = (undefined2 *)(uVar9 + uVar2);
        FUN_1000_071a();
        if (!bVar12) {
          FUN_1000_0752();
          iVar4 = extraout_DX;
          goto LAB_1000_0679;
        }
      }
    }
    local_8 = local_8 + -1;
    if (local_8 == 0) goto LAB_1000_0610;
    (*(code *)*(undefined2 *)&DAT_1610_09b8)(0x1000);
  } while( true );
}


