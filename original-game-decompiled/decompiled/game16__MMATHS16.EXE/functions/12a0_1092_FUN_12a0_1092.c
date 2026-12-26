
/* ==== FUN_12a0_1092 @ 12a0:1092 ==== 
 * signature: undefined __stdcall16far FUN_12a0_1092(void)
 * body: 12a0:1092-12a0:13e2
 */

undefined2 * __stdcall16far FUN_12a0_1092(int param_1,int param_2,undefined2 *param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  int iVar10;
  int local_10;
  int *local_e;
  undefined4 local_a;
  int iStack_4;
  
  iVar4 = (param_2 + 1) * 8;
  if (param_3 == (undefined2 *)0x0) {
    param_3 = (undefined2 *)FUN_1130_05c4(iVar4);
  }
  else {
    cVar3 = FUN_10c0_0324(iVar4,param_3);
    if (cVar3 == '\0') {
      return param_3;
    }
  }
  if (param_3 != (undefined2 *)0x0) {
    puVar1 = (undefined4 *)*param_3;
    uVar2 = ((undefined2 *)param_3)[1];
    *(undefined2 *)(puVar1 + 1) = 0;
    *(int *)((int)puVar1 + 6) = param_2 + -1;
    local_e = (int *)(puVar1 + 2);
    if (param_2 == 2) {
      *puVar1 = 1;
      *local_e = 0;
      puVar1[3] = 0xffffffff;
      *(undefined2 *)((int)puVar1 + 10) = 0xffff;
      *(undefined2 *)(puVar1 + 4) = 1;
      puVar1[5] = 0;
      *(undefined2 *)((int)puVar1 + 0x12) = 0;
    }
    else if (param_2 == 0x10) {
      if (param_1 == 0) {
        *puVar1 = 4;
        iVar4 = 0;
        pcVar9 = (char *)s_ColorizeRGBFrom24BitStretch_1610_0487 + 0xb;
        do {
          *local_e = iVar4;
          local_e[1] = CONCAT11((char)*(undefined2 *)(pcVar9 + 2),(char)*(undefined2 *)(pcVar9 + 2))
          ;
          uVar5 = (undefined1)((uint)*(undefined2 *)pcVar9 >> 8);
          local_e[2] = CONCAT11(uVar5,uVar5);
          local_e[3] = CONCAT11((char)*(undefined2 *)pcVar9,(char)*(undefined2 *)pcVar9);
          local_e = local_e + 4;
          iVar4 = iVar4 + 1;
          pcVar9 = pcVar9 + 4;
        } while (pcVar9 < (char *)((int)(undefined4 *)&DAT_1610_04d0 + 2));
      }
      else {
        *(undefined2 *)puVar1 = 0x14;
        iVar4 = 0;
        *(undefined2 *)((int)puVar1 + 2) = 0;
        iStack_4 = -1;
        do {
          *local_e = iVar4;
          local_e[3] = iStack_4;
          local_e[2] = iStack_4;
          local_e[1] = iStack_4;
          iStack_4 = iStack_4 + -0x1111;
          local_e = local_e + 4;
          iVar4 = iVar4 + 1;
        } while (iVar4 < 0x10);
      }
    }
    else {
      local_a = (undefined4 *)CONCAT22(uVar2,puVar1);
      if (param_2 == 0x100) {
        if (param_1 == 0) {
          iVar4 = 0;
          *(undefined2 *)local_a = 8;
          *(undefined2 *)((int)puVar1 + 2) = 0;
          iVar10 = -1;
          do {
            iVar7 = -1;
            do {
              iVar6 = -1;
              do {
                local_10 = iVar4;
                piVar8 = local_e;
                *piVar8 = local_10;
                iVar4 = local_10 + 1;
                piVar8[1] = iVar10;
                piVar8[2] = iVar7;
                piVar8[3] = iVar6;
                local_e = piVar8 + 4;
                iVar6 = iVar6 + -0x3333;
              } while (-1 < iVar6);
              iVar7 = iVar7 + -0x3333;
            } while (-1 < iVar7);
            iVar10 = iVar10 + -0x3333;
          } while (-1 < iVar10);
          iVar4 = -1;
          iVar10 = 0xf;
          do {
            if (iVar10 % 3 != 0) {
              *piVar8 = local_10;
              piVar8[1] = iVar4;
              piVar8[2] = 0;
              piVar8[3] = 0;
              piVar8 = piVar8 + 4;
              local_10 = local_10 + 1;
            }
            iVar10 = iVar10 + -1;
            iVar4 = iVar4 + -0x1111;
          } while (-1 < iVar4);
          iVar10 = 0xf;
          iVar4 = -1;
          do {
            if (iVar10 % 3 != 0) {
              *piVar8 = local_10;
              piVar8[1] = 0;
              piVar8[2] = iVar4;
              piVar8[3] = 0;
              piVar8 = piVar8 + 4;
              local_10 = local_10 + 1;
            }
            iVar10 = iVar10 + -1;
            iVar4 = iVar4 + -0x1111;
          } while (-1 < iVar4);
          iVar10 = 0xf;
          iVar4 = -1;
          do {
            if (iVar10 % 3 != 0) {
              *piVar8 = local_10;
              piVar8[1] = 0;
              piVar8[2] = 0;
              piVar8[3] = iVar4;
              piVar8 = piVar8 + 4;
              local_10 = local_10 + 1;
            }
            iVar10 = iVar10 + -1;
            iVar4 = iVar4 + -0x1111;
          } while (-1 < iVar4);
          iVar4 = 0xf;
          iVar10 = -1;
          do {
            if (iVar4 % 3 != 0) {
              *piVar8 = local_10;
              piVar8[3] = iVar10;
              piVar8[2] = iVar10;
              piVar8[1] = iVar10;
              piVar8 = piVar8 + 4;
              local_10 = local_10 + 1;
            }
            iVar4 = iVar4 + -1;
            iVar10 = iVar10 + -0x1111;
          } while (-1 < iVar10);
          *piVar8 = local_10;
          (piVar8 + 2)[0] = 0;
          (piVar8 + 2)[1] = 0;
          piVar8[1] = 0;
        }
        else {
          iVar10 = 0;
          *(undefined2 *)local_a = 0x28;
          *(undefined2 *)((int)puVar1 + 2) = 0;
          iVar4 = -1;
          do {
            *local_e = iVar10;
            local_e[3] = iVar4;
            local_e[2] = iVar4;
            local_e[1] = iVar4;
            iVar4 = iVar4 + -0x101;
            local_e = local_e + 4;
            iVar10 = iVar10 + 1;
          } while (iVar10 < 0x100);
        }
      }
    }
  }
  return param_3;
}


