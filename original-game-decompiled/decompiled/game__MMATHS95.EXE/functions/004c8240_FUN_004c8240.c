
/* ==== FUN_004c8240 @ 004c8240 ==== 
 * signature: int __stdcall FUN_004c8240(char * param_1)
 * body: 004c8240-004c82b9
 */

int FUN_004c8240(char *param_1)

{
  int iVar1;
  
  if (*param_1 != '\x10') {
    return (int)*param_1;
  }
  iVar1 = FUN_004011d0(*(undefined4 *)(param_1 + 2));
  if (iVar1 == 0) {
    return 0;
  }
  switch(*(undefined1 *)(iVar1 + 0xe)) {
  case 0:
    return 0;
  case 1:
    return 1;
  default:
    return 0x10;
  case 3:
    return 7;
  case 5:
    return 0xb;
  case 7:
    iVar1 = FUN_004c8200(iVar1);
    return iVar1;
  case 8:
    iVar1 = FUN_00421d40(iVar1);
    return iVar1;
  case 0xb:
    return 0x12;
  case 0xc:
    return 0x11;
  }
}


