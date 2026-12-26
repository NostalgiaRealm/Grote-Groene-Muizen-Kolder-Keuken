
/* ==== FUN_00402aa7 @ 00402aa7 ==== 
 * signature: undefined __cdecl FUN_00402aa7(int param_1)
 * body: 00402aa7-00402bd8
 */

/* WARNING: Type propagation algorithm not settling */

void __cdecl FUN_00402aa7(int param_1)

{
  int iVar1;
  
  if (DAT_00410e28 == 1000) {
    if (param_1 == 0) {
      if (DAT_00411160 != '\0') {
        if (DAT_00411160 == '\f') {
          DAT_00411160 = '\0';
        }
        else if (DAT_00411178 == 0) {
          DAT_00411160 = '\0';
        }
        else {
          DAT_00411160 = '\f';
        }
      }
    }
    else if (DAT_00411160 != '\v') {
      if ((DAT_00411160 == '\f') || (DAT_00411178 == 0)) {
switchD_00402b52_default:
        DAT_00411160 = '\v';
      }
      else {
        DAT_00411160 = '\f';
      }
    }
  }
  else {
    do {
      if (param_1 == 0) {
        DAT_00411160 = DAT_00411160 + -1;
      }
      else {
        DAT_00411160 = DAT_00411160 + '\x01';
      }
      switch(DAT_00411160) {
      case '\0':
        goto switchD_00402b52_caseD_0;
      case '\x01':
        iVar1 = DAT_00411190;
        break;
      case '\x02':
        iVar1 = DAT_00410e94;
        break;
      case '\x03':
        iVar1 = DAT_004111e4;
        break;
      case '\x04':
        iVar1 = DAT_00410ea0;
        break;
      case '\x05':
        iVar1 = DAT_00410e64;
        break;
      case '\x06':
        iVar1 = DAT_004111f8;
        break;
      case '\a':
        iVar1 = DAT_004111d0;
        break;
      case '\b':
        iVar1 = DAT_004111cc;
        break;
      case '\t':
        iVar1 = DAT_00410e2c;
        break;
      case '\n':
        if (DAT_00410eb8 != 0) {
          return;
        }
        iVar1 = DAT_00411164;
        if (0 < DAT_0041117c) {
          return;
        }
        break;
      default:
        goto switchD_00402b52_default;
      }
    } while (iVar1 < 1);
  }
switchD_00402b52_caseD_0:
  return;
}


