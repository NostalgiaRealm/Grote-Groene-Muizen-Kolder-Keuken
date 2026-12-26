
/* ==== FUN_13c0_181e @ 13c0:181e ==== 
 * signature: undefined __stdcall16far FUN_13c0_181e(void)
 * body: 13c0:181e-13c0:1850;13c0:1852-13c0:1866;13c0:1868-13c0:187a
 */

undefined2 __stdcall16far FUN_13c0_181e(undefined4 param_1,int param_2,undefined2 param_3)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined2 local_4;
  
  if ((DAT_1610_2e0f != '\0') && (*(int *)(param_2 + 0x2a) == 0)) {
    cVar1 = FUN_1040_0e20(&local_4,unaff_SS,param_1);
    if (cVar1 == '\0') {
      return DAT_1610_2d6a;
    }
    if ((*(byte *)(param_2 + 0xc) & 0x40) != 0) {
      DAT_1610_2d6a = 0xffd5;
      return 0xffd5;
    }
    FUN_1040_0c48(local_4,param_1);
  }
  return 0;
}


