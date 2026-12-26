
/* ==== FUN_1148_14c4 @ 1148:14c4 ==== 
 * signature: undefined __stdcall16far FUN_1148_14c4(void)
 * body: 1148:14c4-1148:151e;1148:1520-1148:153e;1148:1540-1148:1564;1148:1566-1148:1582;1148:1584-1148:158c;1148:158e-1148:15a6;1148:15a8-1148:15c0;1148:15c2-1148:15de;1148:15e0-1148:15e8;1148:15ea-1148:15fa;1148:15fc-1148:1604;1148:1606-1148:1616;1148:1618-1148:1620;1148:1622-1148:163e;1148:1640-1148:1648;1148:164a-1148:165a;1148:165c-1148:1674;1148:1676-1148:16b2;1148:16b4-1148:16ca;1148:16cc-1148:16d5
 */

code * __stdcall16far FUN_1148_14c4(int param_1)

{
  byte bVar1;
  code *pcVar2;
  undefined2 uVar3;
  
  if (DAT_1610_26b2 == 0x20) {
    if (param_1 == 0) {
      if (DAT_1610_26d2 == 0) {
        pcVar2 = (code *)0x86da;
        uVar3 = 0x15e0;
      }
      else {
        pcVar2 = (code *)0x8955;
        uVar3 = 0x15e0;
      }
    }
    else if (DAT_1610_26d2 == 0) {
      if (DAT_1610_2d44 != 0) {
        return FUN_15e0_8935;
      }
      pcVar2 = (code *)0x8915;
      uVar3 = 0x15e0;
    }
    else if (DAT_1610_2d44 == 0) {
      pcVar2 = (code *)0x8b90;
      uVar3 = 0x15e0;
    }
    else {
      pcVar2 = (code *)0x8bb0;
      uVar3 = 0x15e0;
    }
    goto LAB_1148_16d2;
  }
  if (DAT_1610_26b2 < 0x21) {
    bVar1 = (byte)DAT_1610_26b2;
    if (bVar1 == 0x10) {
      if (param_1 == 0) {
        if (DAT_1610_26d2 != 0) {
          return FUN_15e0_57f8;
        }
        pcVar2 = (code *)0x522b;
        uVar3 = 0x15e0;
      }
      else if (DAT_1610_26d2 == 0) {
        if (DAT_1610_2d44 != 0) {
          return FUN_15e0_55af;
        }
        pcVar2 = (code *)0x53f1;
        uVar3 = 0x15e0;
      }
      else if (DAT_1610_2d44 == 0) {
        pcVar2 = (code *)0x59be;
        uVar3 = 0x15e0;
      }
      else {
        pcVar2 = (code *)0x5b7c;
        uVar3 = 0x15e0;
      }
      goto LAB_1148_16d2;
    }
    if (0x10 < bVar1) {
      if (bVar1 == 0x18) {
        if (param_1 == 0) {
          if (DAT_1610_26d2 != 0) {
            return FUN_15e0_719d;
          }
          pcVar2 = (code *)0x6ac8;
          uVar3 = 0x15e0;
        }
        else if (DAT_1610_26d2 == 0) {
          if (DAT_1610_2d44 != 0) {
            return FUN_15e0_6ee5;
          }
          pcVar2 = (code *)0x6cdb;
          uVar3 = 0x15e0;
        }
        else if (DAT_1610_2d44 == 0) {
          pcVar2 = (code *)0x73b0;
          uVar3 = 0x15e0;
        }
        else {
          pcVar2 = (code *)0x75ba;
          uVar3 = 0x15e0;
        }
        goto LAB_1148_16d2;
      }
      goto LAB_1148_14eb;
    }
    if (bVar1 == 1) {
      if (param_1 == 0) {
        if (DAT_1610_26d2 == 0) {
          pcVar2 = (code *)0x923;
          uVar3 = 0x15e0;
        }
        else {
          pcVar2 = (code *)0xa75;
          uVar3 = 0x15e0;
        }
        goto LAB_1148_16d2;
      }
    }
    else if (bVar1 == 2) {
      if (param_1 == 0) {
        if (DAT_1610_26d2 == 0) {
          pcVar2 = (code *)&UINT_1610_1824;
          uVar3 = 0x15e0;
        }
        else {
          pcVar2 = (code *)0x197a;
          uVar3 = 0x15e0;
        }
        goto LAB_1148_16d2;
      }
    }
    else {
      if (bVar1 != 4) {
        if (bVar1 == 8) {
          if (param_1 == 0) {
            if (DAT_1610_26d2 == 0) {
              pcVar2 = (code *)0x3ce6;
              uVar3 = 0x15e0;
            }
            else {
              pcVar2 = (code *)0x418f;
              uVar3 = 0x15e0;
            }
          }
          else if (DAT_1610_26d2 == 0) {
            if (DAT_1610_2d44 == 0) {
              pcVar2 = (code *)0x3e4b;
              uVar3 = 0x15e0;
            }
            else {
              pcVar2 = (code *)0x3fba;
              uVar3 = 0x15e0;
            }
          }
          else if (DAT_1610_2d44 == 0) {
            pcVar2 = (code *)0x42f4;
            uVar3 = 0x15e0;
          }
          else {
            pcVar2 = (code *)0x4463;
            uVar3 = 0x15e0;
          }
          goto LAB_1148_16d2;
        }
        goto LAB_1148_14eb;
      }
      if (param_1 == 0) {
        if (DAT_1610_26d2 == 0) {
          pcVar2 = (code *)0x2e71;
          uVar3 = 0x15e0;
        }
        else {
          pcVar2 = (code *)0x2fc6;
          uVar3 = 0x15e0;
        }
        goto LAB_1148_16d2;
      }
    }
  }
  else {
LAB_1148_14eb:
    FUN_1370_0a4e(0x2686,0x1608);
  }
  pcVar2 = (code *)0x0;
  uVar3 = 0;
LAB_1148_16d2:
  return (code *)CONCAT22(uVar3,pcVar2);
}


