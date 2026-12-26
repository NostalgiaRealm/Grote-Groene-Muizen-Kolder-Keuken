
/* ==== FUN_1488_00ce @ 1488:00ce ==== 
 * signature: undefined __stdcall16far FUN_1488_00ce(void)
 * body: 1488:00ce-1488:0106;1488:0108-1488:0130;1488:0132-1488:014e;1488:0150-1488:0190;1488:0192-1488:01ac;1488:01ae-1488:0216;1488:0218-1488:0254;1488:0256-1488:0274;1488:0276-1488:02a0;1488:02a2-1488:02a6;1488:02a8-1488:02ac;1488:02ae-1488:02b2;1488:02b4-1488:02ba;1488:02bc-1488:02c2;1488:02c4-1488:02ca;1488:02cc-1488:02d2;1488:02d4-1488:02da;1488:02dc-1488:02e2
 */

undefined2 __stdcall16far FUN_1488_00ce(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  bool bVar4;
  ulong uVar5;
  
  uVar5 = FUN_14a8_15ae(param_1);
  puVar3 = (undefined1 *)(uVar5 >> 0x10);
  uVar1 = (uint)uVar5;
  if (0x2e54ffff < uVar5) {
LAB_1488_01ec:
    if (uVar5 < 0x4d440000) {
      if (0x4d42ffff < uVar5) {
        bVar4 = uVar1 == 0x3935;
        goto LAB_1488_0149;
      }
      if (uVar5 < 0x46540000) {
        if (uVar5 < 0x46530000) {
          if (puVar3 == (undefined1 *)0x2e54) {
            bVar4 = uVar1 == 0x5854;
            goto LAB_1488_019b;
          }
          if (puVar3 == (undefined1 *)0x2e57) {
            if (uVar1 == 0x4156) {
              return 4;
            }
            bVar4 = uVar1 == 0x4d46;
            goto LAB_1488_00fe;
          }
          if (puVar3 != (undefined1 *)0x4149) {
            return 0;
          }
          if (uVar1 == 0x4643) {
            return 4;
          }
          bVar4 = uVar1 == 0x4646;
        }
        else {
          bVar4 = uVar1 == 0x5344;
        }
        goto LAB_1488_0205;
      }
      if (puVar3 != (undefined1 *)0x4d21) {
        bVar4 = uVar1 == 0x3935 && puVar3 + -0x4d2a == (undefined1 *)(uint)(uVar1 < 0x3935);
        goto LAB_1488_0149;
      }
    }
    else {
      if (0x504effff < uVar5) {
        if (puVar3 == (undefined1 *)0x5254) {
          bVar4 = uVar1 == 0x4620;
          goto LAB_1488_019b;
        }
        bVar4 = uVar1 == 0x696c && puVar3 + -0x7366 == (undefined1 *)(uint)(uVar1 < 0x696c);
LAB_1488_0205:
        if (!bVar4) {
          return 0;
        }
        return 4;
      }
      if (0x504dffff < uVar5) {
        iVar2 = uVar1 + 0xabb9;
LAB_1488_01db:
        if (iVar2 == 0) {
          return 8;
        }
        return 0;
      }
      if (puVar3 != (undefined1 *)0x4d56) {
        if (puVar3 != (undefined1 *)0x4d6f) {
          if (uVar1 == 0x4354 && puVar3 + -0x5049 == (undefined1 *)(uint)(uVar1 < 0x4354)) {
            return 3;
          }
          return 0;
        }
        bVar4 = uVar1 == 0x6f56;
        goto LAB_1488_012b;
      }
    }
    if (uVar1 == 0x3933) {
      return 0x20;
    }
    iVar2 = uVar1 + 0xc6cb;
    goto LAB_1488_0160;
  }
  if (0x2e53ffff < uVar5) {
    if (uVar1 == 0x4946) {
      return 7;
    }
    if (uVar1 < 0x4946) {
      return 0;
    }
    if (0x4946 < uVar1) goto LAB_1488_01ec;
  }
  if (0x2e47ffff < uVar5) {
    if (uVar5 < 0x2e4e0000) {
      if (uVar5 < 0x2e4d0000) {
        if (puVar3 == (undefined1 *)&DAT_1610_2e48) {
          bVar4 = uVar1 == 0x544d;
          goto LAB_1488_019b;
        }
        bVar4 = uVar1 == 0x5047 && puVar3 + -0x2e4a == (undefined1 *)(uint)(uVar1 < 0x5047);
        goto LAB_1488_00fe;
      }
      bVar4 = uVar1 == 0x4f56;
      goto LAB_1488_012b;
    }
    if (puVar3 != (undefined1 *)0x2e50) {
      bVar4 = uVar1 == 0x5446 && puVar3 + -0x2e52 == (undefined1 *)(uint)(uVar1 < 0x5446);
LAB_1488_019b:
      if (bVar4) {
        return 0xf;
      }
      return 0;
    }
    if (uVar1 == 0x4354) {
      return 3;
    }
    if (0x4354 < uVar1) {
      if (uVar1 == 0x4358) {
        return 7;
      }
      if (uVar1 == 0x4943) {
        return 3;
      }
      iVar2 = uVar1 + 0xb1ac;
      goto LAB_1488_01db;
    }
    if (uVar1 == 0x414c) {
      return 2;
    }
    bVar4 = uVar1 == 0x4344;
    goto LAB_1488_00fe;
  }
  if (0x2e46ffff < uVar5) {
    bVar4 = uVar1 == 0x4946;
    goto LAB_1488_00fe;
  }
  if (uVar5 < 0x2e450000) {
    if (0x2e43ffff < uVar5) {
      if (uVar1 == 0x4942) {
        return 7;
      }
      if (uVar1 < 0x4942) {
        return 0;
      }
      if (0x4942 < uVar1) goto LAB_1488_0150;
    }
    if (puVar3 == (undefined1 *)&DAT_1610_2e41) {
      if (uVar1 == 0x4946) {
        return 4;
      }
      bVar4 = uVar1 == 0x5649;
LAB_1488_012b:
      if (bVar4) {
        return 5;
      }
      return 0;
    }
    if (puVar3 != (undefined1 *)&DAT_1610_2e42) {
      if (puVar3 != (undefined1 *)&DAT_1610_2e43) {
        return 0;
      }
      if (uVar1 == 0x5354) {
        return 0x1f;
      }
      bVar4 = uVar1 == 0x5854;
LAB_1488_0149:
      if (!bVar4) {
        return 0;
      }
      return 0x1f;
    }
    bVar4 = uVar1 == 0x4d50;
  }
  else {
LAB_1488_0150:
    if (puVar3 == (undefined1 *)&DAT_1610_2e44) {
      if (uVar1 == 0x4952) {
        return 0x20;
      }
      iVar2 = uVar1 + 0xa7ae;
LAB_1488_0160:
      if (iVar2 == 0) {
        return 0x20;
      }
      return 0;
    }
    if (puVar3 != (undefined1 *)&DAT_1610_2e45) {
      if (puVar3 != (undefined1 *)&DAT_1610_2e46) {
        return 0;
      }
      if ((uVar1 != 0x4c43) && (uVar1 != 0x4c49)) {
        return 0;
      }
      return 10;
    }
    bVar4 = uVar1 == 0x5053;
  }
LAB_1488_00fe:
  if (bVar4) {
    return 7;
  }
  return 0;
}


