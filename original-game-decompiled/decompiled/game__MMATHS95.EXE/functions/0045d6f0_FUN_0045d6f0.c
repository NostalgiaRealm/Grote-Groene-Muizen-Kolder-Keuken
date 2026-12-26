
/* ==== FUN_0045d6f0 @ 0045d6f0 ==== 
 * signature: undefined4 * __stdcall FUN_0045d6f0(undefined4 * param_1, short param_2, int param_3)
 * body: 0045d6f0-0045d9cf
 */

undefined4 * FUN_0045d6f0(undefined4 *param_1,short param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  short *psVar6;
  short *psVar7;
  short sVar8;
  undefined1 uVar10;
  short sVar9;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short local_2;
  
  uVar4 = param_2 * 8 + 8;
  if (param_1 == (undefined4 *)0x0) {
    param_1 = FUN_0040ac10(uVar4);
  }
  else {
    uVar4 = FUN_0041ee20(param_1,uVar4);
    if ((char)uVar4 == '\0') {
      return param_1;
    }
  }
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    *(undefined2 *)(puVar1 + 1) = 0;
    *(short *)((int)puVar1 + 6) = param_2 + -1;
    psVar6 = (short *)(puVar1 + 2);
    if (param_2 == 2) {
      *puVar1 = 1;
      *psVar6 = 0;
      *(undefined2 *)((int)puVar1 + 0xe) = 0xffff;
      *(undefined2 *)(puVar1 + 3) = 0xffff;
      *(undefined2 *)((int)puVar1 + 10) = 0xffff;
      *(undefined2 *)(puVar1 + 4) = 1;
      *(undefined2 *)((int)puVar1 + 0x16) = 0;
      *(undefined2 *)(puVar1 + 5) = 0;
      *(undefined2 *)((int)puVar1 + 0x12) = 0;
    }
    else if (param_2 == 0x10) {
      if (param_3 == 0) {
        sVar3 = 0;
        *puVar1 = 4;
        do {
          *psVar6 = sVar3;
          iVar5 = (int)sVar3;
          sVar3 = sVar3 + 1;
          uVar2 = (&DAT_00516000)[iVar5];
          uVar10 = (undefined1)((uint)uVar2 >> 0x10);
          psVar6[1] = CONCAT11(uVar10,uVar10);
          psVar6[2] = (short)CONCAT31((int3)((uint)uVar2 >> 8),(char)((uint)uVar2 >> 8));
          psVar6[3] = CONCAT11((char)uVar2,(char)uVar2);
          psVar6 = psVar6 + 4;
        } while (sVar3 < 0x10);
      }
      else {
        sVar3 = 0;
        *puVar1 = 0x14;
        sVar8 = -1;
        do {
          *psVar6 = sVar3;
          sVar3 = sVar3 + 1;
          psVar6[3] = sVar8;
          psVar6[2] = sVar8;
          psVar6[1] = sVar8;
          sVar8 = sVar8 + -0x1111;
          psVar6 = psVar6 + 4;
        } while (sVar3 < 0x10);
      }
    }
    else if (param_2 == 0x100) {
      if (param_3 == 0) {
        sVar3 = 0;
        *puVar1 = 8;
        local_2 = 5;
        sVar8 = -1;
        do {
          sVar13 = 5;
          sVar9 = -1;
          do {
            sVar12 = 5;
            sVar11 = -1;
            do {
              sVar14 = sVar3;
              psVar7 = psVar6;
              *psVar7 = sVar14;
              psVar6 = psVar7 + 4;
              sVar3 = sVar14 + 1;
              psVar7[1] = sVar8;
              psVar7[2] = sVar9;
              psVar7[3] = sVar11;
              sVar11 = sVar11 + -0x3333;
              sVar12 = sVar12 + -1;
            } while (-1 < sVar12);
            sVar9 = sVar9 + -0x3333;
            sVar13 = sVar13 + -1;
          } while (-1 < sVar13);
          sVar8 = sVar8 + -0x3333;
          local_2 = local_2 + -1;
        } while (-1 < local_2);
        sVar3 = 0xf;
        sVar8 = -1;
        do {
          psVar6 = psVar7;
          if (sVar3 % 3 != 0) {
            *psVar7 = sVar14;
            psVar6 = psVar7 + 4;
            sVar14 = sVar14 + 1;
            psVar7[1] = sVar8;
            psVar7[2] = 0;
            psVar7[3] = 0;
          }
          sVar8 = sVar8 + -0x1111;
          sVar3 = sVar3 + -1;
          psVar7 = psVar6;
        } while (-1 < sVar3);
        sVar3 = 0xf;
        sVar8 = -1;
        do {
          psVar7 = psVar6;
          if (sVar3 % 3 != 0) {
            *psVar6 = sVar14;
            psVar7 = psVar6 + 4;
            psVar6[1] = 0;
            sVar14 = sVar14 + 1;
            psVar6[2] = sVar8;
            psVar6[3] = 0;
          }
          sVar8 = sVar8 + -0x1111;
          sVar3 = sVar3 + -1;
          psVar6 = psVar7;
        } while (-1 < sVar3);
        sVar3 = 0xf;
        sVar8 = -1;
        do {
          psVar6 = psVar7;
          if (sVar3 % 3 != 0) {
            *psVar7 = sVar14;
            psVar6 = psVar7 + 4;
            psVar7[1] = 0;
            psVar7[2] = 0;
            sVar14 = sVar14 + 1;
            psVar7[3] = sVar8;
          }
          sVar8 = sVar8 + -0x1111;
          sVar3 = sVar3 + -1;
          psVar7 = psVar6;
        } while (-1 < sVar3);
        sVar8 = 0xf;
        sVar3 = -1;
        do {
          psVar7 = psVar6;
          if (sVar8 % 3 != 0) {
            *psVar6 = sVar14;
            psVar7 = psVar6 + 4;
            sVar14 = sVar14 + 1;
            psVar6[3] = sVar3;
            psVar6[2] = sVar3;
            psVar6[1] = sVar3;
          }
          sVar3 = sVar3 + -0x1111;
          sVar8 = sVar8 + -1;
          psVar6 = psVar7;
        } while (-1 < sVar8);
        *psVar7 = sVar14;
        psVar7[3] = 0;
        psVar7[2] = 0;
        psVar7[1] = 0;
      }
      else {
        sVar3 = 0;
        *puVar1 = 0x28;
        sVar8 = -1;
        do {
          *psVar6 = sVar3;
          sVar3 = sVar3 + 1;
          psVar6[3] = sVar8;
          psVar6[2] = sVar8;
          psVar6[1] = sVar8;
          sVar8 = sVar8 + -0x101;
          psVar6 = psVar6 + 4;
        } while (sVar3 < 0x100);
      }
    }
  }
  return param_1;
}


