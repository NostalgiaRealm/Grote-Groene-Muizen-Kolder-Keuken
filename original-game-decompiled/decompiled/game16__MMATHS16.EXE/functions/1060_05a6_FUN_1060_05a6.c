
/* ==== FUN_1060_05a6 @ 1060:05a6 ==== 
 * signature: undefined __stdcall16far FUN_1060_05a6(void)
 * body: 1060:05a6-1060:05e2;1060:05e4-1060:060a;1060:060c-1060:0618;1060:061a-1060:0622;1060:0624-1060:0642;1060:0644-1060:0650;1060:0652-1060:065a;1060:065c-1060:067a;1060:067c-1060:0688;1060:068a-1060:0692;1060:0694-1060:06b2;1060:06b4-1060:06c0;1060:06c2-1060:06ca;1060:06cc-1060:0718;1060:071a-1060:074e;1060:0750-1060:076d
 */

code * __stdcall16far FUN_1060_05a6(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  code *pcVar2;
  undefined2 uVar3;
  
  if (param_3 == 0x20) {
    if (param_1 == 0) {
      if (param_2 == 0) {
        pcVar2 = (code *)0xa00e;
        uVar3 = 0x15e0;
      }
      else {
        pcVar2 = (code *)0xa081;
        uVar3 = 0x15e0;
      }
    }
    else if (param_2 == 0) {
      pcVar2 = (code *)0xa7f3;
      uVar3 = 0x15e0;
    }
    else {
      pcVar2 = (code *)0xa87a;
      uVar3 = 0x15e0;
    }
    goto LAB_1060_076a;
  }
  if (param_3 < 0x21) {
    bVar1 = (byte)param_3;
    if (bVar1 == 0x10) {
      if (param_1 == 0) {
        if (param_2 != 0) {
          return FUN_15e0_9c90;
        }
        pcVar2 = (code *)0x9bf5;
        uVar3 = 0x15e0;
      }
      else {
        if (param_2 == 0) {
          return FUN_15e0_a676;
        }
        pcVar2 = (code *)0xa725;
        uVar3 = 0x15e0;
      }
      goto LAB_1060_076a;
    }
    if (bVar1 < 0x11) {
      if (bVar1 == 1) {
        if (param_1 == 0) {
          if (param_2 == 0) {
            pcVar2 = (code *)0x919e;
            uVar3 = 0x15e0;
          }
          else {
            pcVar2 = (code *)0x9283;
            uVar3 = 0x15e0;
          }
        }
        else if (param_2 == 0) {
          pcVar2 = (code *)0xa1db;
          uVar3 = 0x15e0;
        }
        else {
          pcVar2 = (code *)0xa2f1;
          uVar3 = 0x15e0;
        }
        goto LAB_1060_076a;
      }
      if (bVar1 == 2) {
        if (param_1 == 0) {
          if (param_2 == 0) {
            pcVar2 = (code *)0x9454;
            uVar3 = 0x15e0;
          }
          else {
            pcVar2 = (code *)0x9541;
            uVar3 = 0x15e0;
          }
        }
        else if (param_2 == 0) {
          pcVar2 = (code *)0xa311;
          uVar3 = 0x15e0;
        }
        else {
          pcVar2 = (code *)0xa42f;
          uVar3 = 0x15e0;
        }
        goto LAB_1060_076a;
      }
      if (bVar1 == 4) {
        if (param_1 == 0) {
          if (param_2 == 0) {
            pcVar2 = (code *)0x971b;
            uVar3 = 0x15e0;
          }
          else {
            pcVar2 = (code *)0x9809;
            uVar3 = 0x15e0;
          }
        }
        else if (param_2 == 0) {
          pcVar2 = (code *)0xa44f;
          uVar3 = 0x15e0;
        }
        else {
          pcVar2 = (code *)0xa56e;
          uVar3 = 0x15e0;
        }
        goto LAB_1060_076a;
      }
      if (bVar1 == 8) {
        if (param_1 == 0) {
          if (param_2 == 0) {
            pcVar2 = (code *)0x99e5;
            uVar3 = 0x15e0;
          }
          else {
            pcVar2 = (code *)0x9a76;
            uVar3 = 0x15e0;
          }
        }
        else if (param_2 == 0) {
          pcVar2 = (code *)0xa58e;
          uVar3 = 0x15e0;
        }
        else {
          pcVar2 = (code *)0xa656;
          uVar3 = 0x15e0;
        }
        goto LAB_1060_076a;
      }
    }
    else if (bVar1 == 0x18) {
      if (param_1 != 0) {
        if (param_2 == 0) {
          return FUN_15e0_a745;
        }
        return FUN_15e0_a7d3;
      }
      if (param_2 != 0) {
        return FUN_15e0_9ec3;
      }
      pcVar2 = (code *)0x9e49;
      uVar3 = 0x15e0;
      goto LAB_1060_076a;
    }
  }
  FUN_1370_0a4e(0x277d,0x1608);
  pcVar2 = (code *)0x0;
  uVar3 = 0;
LAB_1060_076a:
  return (code *)CONCAT22(uVar3,pcVar2);
}


