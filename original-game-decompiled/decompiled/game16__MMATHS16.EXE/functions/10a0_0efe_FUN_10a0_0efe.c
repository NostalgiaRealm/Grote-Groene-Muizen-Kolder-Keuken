
/* ==== FUN_10a0_0efe @ 10a0:0efe ==== 
 * signature: undefined __stdcall16far FUN_10a0_0efe(void)
 * body: 10a0:0efe-10a0:0f4e;10a0:0f50-10a0:0f67;10a0:0f88-10a0:0f90;10a0:0f92-10a0:0f9a;10a0:0f9c-10a0:0fa4;10a0:0fa6-10a0:0fae;10a0:0fb0-10a0:0fb8;10a0:0fba-10a0:0fc2;10a0:0fc4-10a0:0fdb;10a0:0ffc-10a0:1004;10a0:1006-10a0:100e;10a0:1010-10a0:1018;10a0:101a-10a0:1022;10a0:1024-10a0:102c;10a0:102e-10a0:1036;10a0:1038-10a0:104f;10a0:1070-10a0:1078;10a0:107a-10a0:1082;10a0:1084-10a0:108c;10a0:108e-10a0:1096;10a0:1098-10a0:10a0;10a0:10a2-10a0:10aa;10a0:10ac-10a0:10c3;10a0:10e4-10a0:10ec;10a0:10ee-10a0:10f6;10a0:10f8-10a0:1100;10a0:1102-10a0:110a;10a0:110c-10a0:1114;10a0:1116-10a0:111e;10a0:1120-10a0:1137;10a0:1158-10a0:1160;10a0:1162-10a0:116a;10a0:116c-10a0:1174;10a0:1176-10a0:117e;10a0:1180-10a0:1188;10a0:118a-10a0:11a5;10a0:11c6-10a0:1211
 */

/* WARNING: Instruction at (ram,0x10a01625) overlaps instruction at (ram,0x10a01624)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint * __stdcall16far
FUN_10a0_0efe(uint *param_1,int param_2,uint ******param_3,int param_4,int *param_5,int *param_6,
             uint *param_7,uint ******param_8,undefined2 param_9,undefined2 param_10)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  char cVar6;
  int iVar7;
  ulong *puVar8;
  int *piVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  int in_CX;
  uint *****pppppuVar13;
  uint ******in_BX;
  int unaff_SI;
  uint *unaff_DI;
  uint ******ppppppuVar14;
  uint ******unaff_SS;
  bool bVar15;
  uint ******ppppppuVar16;
  long lVar17;
  uint ****appppuStack_116 [120];
  int iStack_26;
  undefined4 uStack_1e;
  uint *puStack_1a;
  int iStack_16;
  int iStack_14;
  int iStack_12;
  int iStack_e;
  int in_stack_0000fff4;
  uint ******in_stack_0000fff6;
  uint ******ppppppuStack_6;
  undefined2 uVar18;
  
  lVar17 = CONCAT22(param_3,param_2);
  if (param_1 == (uint *)&DAT_1610_0024) {
    if (((uint)(DAT_1610_26b2 + -1) & 1) == 0) {
      switch(DAT_1610_26b2) {
      case (int *)0x2:
        return (uint *)&UINT_1610_1804;
      case (int *)0x3:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (int *)0x4:
        return (uint *)((int)(undefined2 *)&DAT_1610_2d1c + 1);
      case (int *)0x5:
      case (int *)0x9:
      case (int *)0x11:
      case (int *)0x19:
        goto switchD_10a0_10bf_caseD_11;
      default:
        break;
      case (int *)0x7:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (int *)0x8:
        return (uint *)0x3c19;
      case (int *)0xb:
      case (int *)0xd:
      case (int *)0x13:
      case (int *)0x15:
      case (int *)0x1b:
      case (int *)0x1d:
        goto switchD_10a0_10bf_caseD_b;
      case (int *)0xf:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (int *)0x10:
        return (uint *)0x5143;
      case (int *)0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (int *)0x18:
        return (uint *)0x6993;
      case (int *)0x1f:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (int *)0x20:
        return (uint *)0x857e;
      }
    }
    goto switchD_10a0_10bf_caseD_6;
  }
  if ((uint *)&DAT_1610_0024 < param_1) goto switchD_10a0_10bf_caseD_6;
  cVar6 = (char)param_1;
  if (cVar6 == '\a') {
LAB_10a0_1120:
    if (((uint)(DAT_1610_26b2 + -1) & 1) == 0) {
      switch(DAT_1610_26b2) {
      case (int *)0x2:
        return (uint *)&UINT_1610_17e4;
      case (int *)0x3:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (int *)0x4:
        return (uint *)((int)(undefined2 *)&DAT_1610_2bb8 + 1);
      case (int *)0x5:
      case (int *)0x9:
      case (int *)0x11:
      case (int *)0x19:
switchD_10a0_10bf_caseD_11:
        return (uint *)((int)in_BX + *(int *)((int)DAT_1610_26b2 + unaff_SI + 0x15));
      case (int *)0x7:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (int *)0x8:
        return (uint *)0x3b67;
      case (int *)0xb:
      case (int *)0xd:
      case (int *)0x13:
      case (int *)0x15:
      case (int *)0x1b:
      case (int *)0x1d:
        goto switchD_10a0_10bf_caseD_b;
      case (int *)0xf:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (int *)0x10:
        return (uint *)0x5056;
      case (int *)0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (int *)0x18:
        return (uint *)0x6859;
      case (int *)0x1f:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (int *)0x20:
        return (uint *)0x841d;
      }
    }
  }
  else {
    if (cVar6 < '\b') {
      if (cVar6 != '\0') {
        if (cVar6 != '\x01') {
          if (cVar6 != '\x03') {
            if (cVar6 != '\x05') goto switchD_10a0_10bf_caseD_6;
LAB_10a0_10ac:
            puVar10 = (uint *)(DAT_1610_26b2 + -1);
            if (((uint)puVar10 & 1) == 0) {
              bVar15 = puVar10 == (uint *)&DAT_1610_001e;
              switch(DAT_1610_26b2) {
              case (int *)0x2:
                return (uint *)&UINT_1610_17c4;
              case (int *)0x3:
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              case (int *)0x4:
                return (uint *)0x2a51;
              case (int *)0x5:
              case (int *)0x9:
                goto switchD_10a0_10bf_caseD_5;
              default:
                break;
              case (int *)0x7:
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              case (int *)0x8:
                return (uint *)0x3ab5;
              case (int *)0xb:
              case (int *)0xd:
              case (int *)0x13:
              case (int *)0x15:
              case (int *)0x1b:
              case (int *)0x1d:
                goto switchD_10a0_10bf_caseD_b;
              case (int *)0xf:
                uVar4 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)puVar10 + 0x10);
                ppppppuStack_6 =
                     (uint ******)((int)*(undefined4 *)*(undefined4 *)((int)uVar4 + 4) + 2);
                puVar10 = (uint *)FUN_10a0_04d2();
                if (param_3 == (uint ******)0x0) {
                  DAT_1610_08ce = DAT_1610_08ce + -1;
                  if (DAT_1610_08ce == 0) {
                    FUN_1098_05d0();
                    FUN_1098_09ea();
                    FUN_1098_09ba();
                    ppppppuStack_6 = (uint ******)0x3d5;
                    FUN_1040_0c64();
                    ppppppuStack_6 = (uint ******)0x3df;
                    puVar10 = (uint *)FUN_1010_0592();
                  }
                }
                else {
                  if (DAT_1610_08ce == 0) {
                    ppppppuStack_6 = (uint ******)0x2ce;
                    FUN_1010_0546();
                    ppppppuStack_6 = (uint ******)0x2de;
                    FUN_1010_0592();
                    iVar7 = (int)DAT_1610_2944;
                    *(undefined2 *)0x2f96 = *(undefined2 *)(iVar7 + 0x44);
                    *(undefined2 *)0x2f9a = *(undefined2 *)(iVar7 + 0x4a);
                    uVar5 = DAT_1610_2010;
                    *(undefined1 *)0x2f98 = *(undefined1 *)(iVar7 + 0x46);
                    uVar18 = DAT_1610_07f2._2_2_;
                    puVar1 = (undefined2 *)((int)DAT_1610_07f2 + 0xda);
                    *(undefined4 *)0x2f9c = *(undefined4 *)((int)DAT_1610_07f2 + 0xd6);
                    *(undefined2 *)0x2fa0 = *puVar1;
                  }
                  DAT_1610_08ce = DAT_1610_08ce + 1;
                  FUN_1098_05d0();
                  FUN_1098_09ea();
                  FUN_1098_09ba();
                  ppppppuStack_6 = (uint ******)0x35d;
                  FUN_1040_0c64();
                  ppppppuStack_6 = (uint ******)0x367;
                  FUN_1098_08f0();
                  puVar10 = (uint *)(iStack_e + iStack_14);
                  DAT_1610_2778 = puVar10;
                  DAT_1610_2776 = iStack_12 + iStack_e + iStack_14 + 1;
                  if ((int)DAT_1610_277a._2_2_ < (int)puVar10) {
                    DAT_1610_277a._2_2_ = puVar10;
                  }
                  if ((int)DAT_1610_277a < DAT_1610_2776) {
                    DAT_1610_277a._0_2_ = DAT_1610_2776;
                    return puVar10;
                  }
                }
                return puVar10;
              case (int *)0x10:
                return (uint *)0x4f69;
              case (int *)0x11:
              case (int *)0x19:
                goto switchD_10a0_10bf_caseD_11;
              case (int *)0x17:
                *(uint *)(&stack0x66d6 + (int)unaff_DI) =
                     *(int *)(&stack0x66d6 + (int)unaff_DI) + in_CX + (uint)(0x17 < (byte)in_BX);
                ppppppuVar16 = (uint ******)(ulong)*puVar10;
                iVar7 = *DAT_1610_26b2;
                while (iVar7 != 0) {
                  ppppppuStack_6 = (uint ******)ppppppuVar16;
                  ppppppuVar16 = (uint ******)FUN_1010_0122();
                  uVar18 = (undefined2)((ulong)ppppppuVar16 >> 0x10);
                  if (ppppppuVar16 == (uint ******)0x0) break;
                  ppppppuVar14 = (uint ******)0x11e0;
                  ppppppuStack_6 = (uint ******)ppppppuVar16;
                  lVar17 = FUN_11e0_0e4a();
                  ppppppuStack_6 = (uint ******)appppuStack_116;
                  if (lVar17 != 0) {
                    if (1 < (int)unaff_SS) {
                      ppppppuStack_6 = (uint ******)DAT_1610_29f0;
                      uVar18 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
                      ppppppuVar14 = (uint ******)0x11e8;
                      FUN_11e8_04c6();
                      ppppppuStack_6 = unaff_SS;
                    }
                    if ((param_2 == -1) || (*(char *)((uint ******)ppppppuVar16 + 7) == param_2)) {
                      ppppppuStack_6 = param_3;
                      pppppuVar13 = appppuStack_116;
                      iVar7 = FUN_1188_0184();
                      ppppppuStack_6 = ppppppuVar14;
                      if (iVar7 == 0) goto LAB_10a0_0cdd;
                    }
                  }
                  puVar8 = (ulong *)FUN_1180_0158();
                  ppppppuVar16 = (uint ******)*puVar8;
                  iVar7 = *(int *)((int)puVar8 + 2);
                }
                ppppppuStack_6 = (uint ******)&ppppppuStack_6;
                piVar9 = (int *)FUN_1010_0024();
                ppppppuVar14 = (uint ******)*piVar9;
                pppppuVar13 = (uint *****)piVar9[1];
LAB_10a0_0cdd:
                *param_1 = (uint)ppppppuVar14;
                param_1[1] = (uint)pppppuVar13;
                return param_1;
              case (int *)0x18:
                return (uint *)0x671f;
              case (int *)0x1f:
                ppppppuStack_6 = in_BX;
                if (in_CX != 1 && !bVar15) {
                  ppppppuStack_6 = (uint ******)((int)in_BX + 1);
                }
                puVar10 = (uint *)FUN_11e0_0584();
                uVar11 = (int)puStack_1a - (int)unaff_DI;
                uStack_1e = CONCAT22(-(uint)(puStack_1a < unaff_DI),uVar11);
                uVar2 = *(uint *)CONCAT22(param_8,param_7);
                uVar12 = uVar11 - *(uint *)CONCAT22(param_8,param_7);
                uVar3 = param_7[1];
                *(int *)(unaff_SI + 8) = uVar12 + 1;
                *(int *)(unaff_SI + 10) =
                     ((-(uint)(puStack_1a < unaff_DI) - uVar3) - (uint)(uVar11 < uVar2)) +
                     (uint)(0xfffe < uVar12);
                *(long *)CONCAT22(param_8,param_7) = uStack_1e;
                *(undefined4 *)CONCAT22(param_2,param_1) = *(undefined4 *)CONCAT22(param_6,param_5);
                *(uint **)CONCAT22(param_6,param_5) = (uint *)((int)puVar10 - (int)unaff_DI);
                param_5[1] = -(uint)(puVar10 < unaff_DI);
                return (uint *)((int)puVar10 - (int)unaff_DI);
              case (int *)0x20:
                return (uint *)0x82bc;
              }
            }
            goto switchD_10a0_10bf_caseD_6;
          }
LAB_10a0_1038:
          if (((uint)(DAT_1610_26b2 + -1) & 1) == 0) {
            bVar15 = DAT_1610_26b2 + -1 == (int *)&DAT_1610_001e;
            switch(DAT_1610_26b2) {
            case (int *)0x2:
              return (uint *)&UINT_1610_17a4;
            case (int *)0x3:
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            case (int *)0x4:
              return (uint *)0x28ed;
            case (int *)0x5:
            case (int *)0x9:
            case (int *)0x11:
            case (int *)0x19:
              goto switchD_10a0_10bf_caseD_5;
            default:
              break;
            case (int *)0x7:
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            case (int *)0x8:
              return (uint *)0x3a03;
            case (int *)0xb:
            case (int *)0xd:
            case (int *)0x13:
            case (int *)0x15:
            case (int *)0x1b:
            case (int *)0x1d:
              goto switchD_10a0_10bf_caseD_b;
            case (int *)0xf:
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            case (int *)0x10:
              return (uint *)0x4e88;
            case (int *)0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            case (int *)0x18:
              return (uint *)0x65f1;
            case (int *)0x1f:
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            case (int *)0x20:
              return (uint *)0x8167;
            }
          }
          goto switchD_10a0_10bf_caseD_6;
        }
LAB_10a0_0fc4:
        piVar9 = DAT_1610_26b2 + -1;
        if (((uint)piVar9 & 1) == 0) {
          bVar15 = piVar9 == (int *)&DAT_1610_001e;
          switch(DAT_1610_26b2) {
          case (int *)0x2:
            return (uint *)&UINT_1610_1784;
          case (int *)0x3:
            iStack_16 = unaff_SI << 2;
            do {
              param_2 = (int)lVar17;
              iVar7 = param_6[1];
              iStack_26 = (int)*(int **)CONCAT22(param_7,param_6) + iStack_16;
              if (unaff_SI < **(int **)CONCAT22(param_7,param_6)) {
                piVar9 = (int *)(iStack_26 + 0x18);
              }
              else {
                piVar9 = (int *)0x0;
                iVar7 = 0;
              }
              if ((iVar7 == 0 && piVar9 == (int *)0x0) ||
                 (CONCAT22(in_stack_0000fff6,in_stack_0000fff4) <= (long)*piVar9)) {
                param_2 = in_stack_0000fff4 - param_2;
              }
              else {
                param_2 = *piVar9 - param_2;
              }
              ppppppuStack_6 = param_8;
              FUN_10a0_01d2();
              if (param_5 != (int *)0x0) {
                ppppppuStack_6 = (uint ******)(uint ******)(uStack_1e + lVar17);
                iVar7 = FUN_1150_02ee();
                puStack_1a = (uint *)((int)puStack_1a + iVar7);
              }
              if (param_4 != 0) {
                ppppppuStack_6 = (uint ******)(uint ******)(uStack_1e + lVar17);
                FUN_10a8_019c();
              }
              ppppppuStack_6 = param_8;
              in_stack_0000fff4 = 0;
              FUN_10a0_01d2();
              iStack_16 = iStack_16 + 4;
              unaff_SI = unaff_SI + 1;
              lVar17 = lVar17 + param_2;
              in_stack_0000fff6 = param_8;
            } while (lVar17 < (long)(ZEXT24(param_8) << 0x10));
            return puStack_1a;
          case (int *)0x4:
            return (uint *)((int)(undefined4 *)&DAT_1610_2782 + 3);
          case (int *)0x5:
          case (int *)0x9:
          case (int *)0x11:
          case (int *)0x19:
switchD_10a0_10bf_caseD_5:
            if (in_CX != 1 && !bVar15) {
              return (uint *)in_BX;
            }
            break;
          default:
            goto switchD_10a0_10bf_caseD_6;
          case (int *)0x7:
            return (uint *)in_BX;
          case (int *)0x8:
            return (uint *)0x3951;
          case (int *)0xb:
          case (int *)0xd:
          case (int *)0x13:
          case (int *)0x15:
          case (int *)0x1b:
          case (int *)0x1d:
            break;
          case (int *)0xf:
            cRam16107e8d = cRam16107e8d + (char)piVar9;
            return (uint *)in_BX;
          case (int *)0x10:
            return (uint *)0x4da7;
          case (int *)0x17:
            ppppppuStack_6 = (uint ******)*(uint *******)(param_1 + 8);
            puVar10 = (uint *)FUN_10a8_198c();
            return puVar10;
          case (int *)0x18:
            return (uint *)0x64c3;
          case (int *)0x1f:
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          case (int *)0x20:
            return (uint *)0x8012;
          }
          goto switchD_10a0_10bf_caseD_b;
        }
        goto switchD_10a0_10bf_caseD_6;
      }
    }
    else if (cVar6 != '\b') {
      if (cVar6 == '\t') goto LAB_10a0_0fc4;
      if (cVar6 == '\v') goto LAB_10a0_1038;
      if (cVar6 == '\r') goto LAB_10a0_10ac;
      if (cVar6 != '\x0f') goto switchD_10a0_10bf_caseD_6;
      goto LAB_10a0_1120;
    }
    if (((uint)(DAT_1610_26b2 + -1) & 1) == 0) {
      switch(DAT_1610_26b2) {
      case (int *)0x2:
        return (uint *)0x1633;
      case (int *)0x3:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (int *)0x4:
        return (uint *)0x2635;
      case (int *)0x5:
      case (int *)0x9:
      case (int *)0x11:
      case (int *)0x19:
        ppppppuStack_6 = (uint ******)0x14;
        puVar10 = (uint *)SETWINDOWORG();
        return puVar10;
      case (int *)0x7:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (int *)0x8:
        return (uint *)0x389f;
      case (int *)0xb:
      case (int *)0xd:
      case (int *)0x13:
      case (int *)0x15:
      case (int *)0x1b:
      case (int *)0x1d:
switchD_10a0_10bf_caseD_b:
        return (uint *)((int)in_BX + 1);
      case (int *)0xf:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (int *)0x10:
        return (uint *)0x4cc3;
      case (int *)0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (int *)0x18:
        return (uint *)0x6392;
      case (int *)0x1f:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (int *)0x20:
        return (uint *)0x7eba;
      }
    }
  }
switchD_10a0_10bf_caseD_6:
  ppppppuStack_6 = (uint ******)0x26a9;
  FUN_1370_0a4e();
  return (uint *)0x0;
}


