
/* ==== FUN_14b0_00c6 @ 14b0:00c6 ==== 
 * signature: undefined __stdcall16far FUN_14b0_00c6(void)
 * body: 14b0:00c6-14b0:00f2;14b0:00f4-14b0:0108;14b0:0124-14b0:0128;14b0:012a-14b0:012e;14b0:0130-14b0:0138;14b0:013a-14b0:0142;14b0:0144-14b0:0150;14b0:0152-14b0:015e;14b0:0160-14b0:0168;14b0:016a-14b0:0172
 */

int __stdcall16far FUN_14b0_00c6(char *param_1)

{
  int iVar1;
  long lVar2;
  
  if (*param_1 != '\x10') {
    return (int)*param_1;
  }
  lVar2 = FUN_1010_02c0(*(undefined4 *)((char *)param_1 + 2));
  if (lVar2 == 0) {
switchD_14b0_0104_caseD_0:
    iVar1 = 0;
  }
  else {
    switch(*(undefined1 *)((int)lVar2 + 0xe)) {
    case 0:
      goto switchD_14b0_0104_caseD_0;
    case 1:
      iVar1 = 1;
      break;
    default:
      iVar1 = 0x10;
      break;
    case 3:
      return 7;
    case 5:
      return 0xb;
    case 7:
      iVar1 = FUN_14b0_0094(lVar2);
      return iVar1;
    case 8:
      iVar1 = FUN_1148_1c72(lVar2);
      return iVar1;
    case 0xb:
      return 0x12;
    case 0xc:
      iVar1 = 0x11;
    }
  }
  return iVar1;
}


