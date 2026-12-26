
/* ==== FUN_1060_0000 @ 1060:0000 ==== 
 * signature: undefined __stdcall16far FUN_1060_0000(void)
 * body: 1060:0000-1060:0014;1060:0060-1060:0084;1060:0086-1060:008c;1060:008e-1060:0096;1060:0098-1060:00a0;1060:00a2-1060:00aa;1060:00ac-1060:00b4;1060:00b6-1060:00be;1060:00c0-1060:00c8;1060:00ca-1060:00d2;1060:00d4-1060:00f8;1060:00fa-1060:0100;1060:0102-1060:010a;1060:010c-1060:0114;1060:0116-1060:011e;1060:0120-1060:0128;1060:012a-1060:0132;1060:0134-1060:013c;1060:013e-1060:0146;1060:0148-1060:016c;1060:016e-1060:0174;1060:0176-1060:017e;1060:0180-1060:0188;1060:018a-1060:0192;1060:0194-1060:019c;1060:019e-1060:01a6;1060:01a8-1060:01b0;1060:01b2-1060:01ba;1060:01bc-1060:01e0;1060:01e2-1060:01e8;1060:01ea-1060:01f2;1060:01f4-1060:01fc;1060:01fe-1060:0206;1060:0208-1060:0210;1060:0212-1060:021a;1060:021c-1060:0224;1060:0226-1060:022e;1060:0230-1060:0254;1060:0256-1060:025c;1060:025e-1060:0266;1060:0268-1060:0270;1060:0272-1060:027a;1060:027c-1060:0284;1060:0286-1060:028e;1060:0290-1060:0298;1060:029a-1060:02a2;1060:02a4-1060:02c8;1060:02ca-1060:02d0;1060:02d2-1060:02da;1060:02dc-1060:02e4;1060:02e6-1060:02ee;1060:02f0-1060:02f8;1060:02fa-1060:0302;1060:0304-1060:030c;1060:030e-1060:0316;1060:0318-1060:033c;1060:033e-1060:0344;1060:0346-1060:034e;1060:0350-1060:0358;1060:035a-1060:0362;1060:0364-1060:036c;1060:036e-1060:0376;1060:0378-1060:03fd
 */

code * __stdcall16far FUN_1060_0000(undefined2 param_1)

{
  byte bVar1;
  code *pcVar2;
  undefined2 uVar3;
  
  bVar1 = (byte)DAT_1610_26b2;
                    /* Segment:    13
                       Offset:     000cd400
                       Length:     159e
                       Min Alloc:  159f
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  switch(param_1) {
  case 0:
  case 8:
    if (DAT_1610_26b2 == 0x20) {
      pcVar2 = (code *)0x79d5;
      uVar3 = 0x15e0;
      goto LAB_1060_03fa;
    }
    if (DAT_1610_26b2 < 0x21) {
      if (bVar1 == 0x10) {
        pcVar2 = (code *)0x4859;
        uVar3 = 0x15e0;
        goto LAB_1060_03fa;
      }
      if (bVar1 < 0x11) {
        if (bVar1 == 1) {
          pcVar2 = (code *)0x6e;
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 2) {
          pcVar2 = (code *)0xebb;
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 4) {
          pcVar2 = (code *)0x1dc9;
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 8) {
          pcVar2 = (code *)0x341e;
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
      }
      else if (bVar1 == 0x18) {
        pcVar2 = (code *)0x5ebf;
        uVar3 = 0x15e0;
        goto LAB_1060_03fa;
      }
    }
    break;
  case 1:
  case 9:
    if (DAT_1610_26b2 == 0x20) {
      pcVar2 = (code *)0x7a50;
      uVar3 = 0x15e0;
      goto LAB_1060_03fa;
    }
    if (DAT_1610_26b2 < 0x21) {
      if (bVar1 == 0x10) {
        pcVar2 = (code *)0x48d3;
        uVar3 = 0x15e0;
        goto LAB_1060_03fa;
      }
      if (bVar1 < 0x11) {
        if (bVar1 == 1) goto LAB_1060_0102;
        if (bVar1 == 2) {
          pcVar2 = (code *)0xfbc;
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 4) {
          pcVar2 = (code *)0x1ec9;
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 8) {
          pcVar2 = (code *)0x34a9;
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
      }
      else if (bVar1 == 0x18) {
        pcVar2 = (code *)0x5f3d;
        uVar3 = 0x15e0;
        goto LAB_1060_03fa;
      }
    }
    break;
  case 2:
  case 10:
    if (DAT_1610_26b2 == 0x20) {
      pcVar2 = (code *)0x7ad3;
      uVar3 = 0x15e0;
      goto LAB_1060_03fa;
    }
    if (DAT_1610_26b2 < 0x21) {
      if (bVar1 == 0x10) {
        pcVar2 = (code *)0x4955;
        uVar3 = 0x15e0;
        goto LAB_1060_03fa;
      }
      if (bVar1 < 0x11) {
        if (bVar1 == 1) {
          pcVar2 = (code *)0x27a;
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 2) {
          pcVar2 = (code *)0x10d0;
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 4) {
          pcVar2 = (code *)0x1fdc;
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 8) {
          pcVar2 = (code *)0x353c;
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
      }
      else if (bVar1 == 0x18) {
        pcVar2 = (code *)0x5fc3;
        uVar3 = 0x15e0;
        goto LAB_1060_03fa;
      }
    }
    break;
  case 3:
  case 0xb:
    if (DAT_1610_26b2 == 0x20) {
      pcVar2 = (code *)0x7b5d;
      uVar3 = 0x15e0;
      goto LAB_1060_03fa;
    }
    if (DAT_1610_26b2 < 0x21) {
      if (bVar1 == 0x10) {
        pcVar2 = (code *)0x49de;
        uVar3 = 0x15e0;
        goto LAB_1060_03fa;
      }
      if (bVar1 < 0x11) {
        if (bVar1 == 1) {
          pcVar2 = (code *)0x381;
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 2) {
          pcVar2 = (code *)0x11db;
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 4) {
          pcVar2 = (code *)&DAT_1610_20e6;
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 8) {
          pcVar2 = (code *)0x35c8;
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
      }
      else if (bVar1 == 0x18) {
        pcVar2 = (code *)0x6050;
        uVar3 = 0x15e0;
        goto LAB_1060_03fa;
      }
    }
    break;
  case 5:
  case 0xd:
    if (DAT_1610_26b2 == 0x20) {
      pcVar2 = (code *)0x7be7;
      uVar3 = 0x15e0;
      goto LAB_1060_03fa;
    }
    if (DAT_1610_26b2 < 0x21) {
      if (bVar1 == 0x10) {
        pcVar2 = (code *)0x4a67;
        uVar3 = 0x15e0;
        goto LAB_1060_03fa;
      }
      if (bVar1 < 0x11) {
        if (bVar1 == 1) {
          pcVar2 = (code *)0x488;
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 2) {
          pcVar2 = (code *)0x12e6;
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 4) {
          pcVar2 = (code *)0x21f0;
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 8) {
          pcVar2 = (code *)0x3654;
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
      }
      else if (bVar1 == 0x18) {
        pcVar2 = (code *)0x60dd;
        uVar3 = 0x15e0;
        goto LAB_1060_03fa;
      }
    }
    break;
  case 6:
  case 0xe:
    if (DAT_1610_26b2 == 0x20) {
      pcVar2 = (code *)0x7c71;
      uVar3 = 0x15e0;
      goto LAB_1060_03fa;
    }
    if (DAT_1610_26b2 < 0x21) {
      if (bVar1 == 0x10) {
        pcVar2 = (code *)0x4af0;
        uVar3 = 0x15e0;
        goto LAB_1060_03fa;
      }
      if (bVar1 < 0x11) {
        if (bVar1 == 1) {
          pcVar2 = (code *)0x593;
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 2) {
          pcVar2 = (code *)0x13f5;
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 4) {
          pcVar2 = (code *)0x22fe;
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 8) {
          pcVar2 = (code *)0x36e0;
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
      }
      else if (bVar1 == 0x18) {
        pcVar2 = (code *)0x616a;
        uVar3 = 0x15e0;
        goto LAB_1060_03fa;
      }
    }
    break;
  case 7:
  case 0xf:
    if (DAT_1610_26b2 == 0x20) {
      pcVar2 = (code *)0x7cf4;
      uVar3 = 0x15e0;
      goto LAB_1060_03fa;
    }
    if (DAT_1610_26b2 < 0x21) {
      if (bVar1 == 0x10) {
        pcVar2 = (code *)0x4b72;
        uVar3 = 0x15e0;
        goto LAB_1060_03fa;
      }
      if (bVar1 < 0x11) {
        if (bVar1 == 1) {
          pcVar2 = (code *)0x69e;
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 2) {
          pcVar2 = (code *)0x1504;
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 4) {
          pcVar2 = (code *)((char *)s_M6105__MATH___floating_point_err_1610_23e1 + 0x2b);
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 8) {
          pcVar2 = (code *)0x3773;
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
      }
      else if (bVar1 == 0x18) {
        pcVar2 = (code *)0x61f0;
        uVar3 = 0x15e0;
        goto LAB_1060_03fa;
      }
    }
    break;
  case 0x24:
    if (DAT_1610_26b2 == 0x20) {
      return FUN_15e0_7d77;
    }
    if (DAT_1610_26b2 < 0x21) {
      if (bVar1 == 0x10) {
        return FUN_15e0_4bf4;
      }
      if (bVar1 < 0x11) {
        if (bVar1 == 1) {
LAB_1060_0102:
          pcVar2 = (code *)0x16b;
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 2) {
          pcVar2 = (code *)0x1613;
          uVar3 = 0x15e0;
          goto LAB_1060_03fa;
        }
        if (bVar1 == 4) {
          return FUN_15e0_251a;
        }
        if (bVar1 == 8) {
          return FUN_15e0_3806;
        }
      }
      else if (bVar1 == 0x18) {
        return FUN_15e0_6276;
      }
    }
  }
  FUN_1370_0a4e(0x26c6,0x1608);
  pcVar2 = (code *)0x0;
  uVar3 = 0;
LAB_1060_03fa:
  return (code *)CONCAT22(uVar3,pcVar2);
}


