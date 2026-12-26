
/* ==== FUN_1448_353e @ 1448:353e ==== 
 * signature: undefined __stdcall16far FUN_1448_353e(void)
 * body: 1448:353e-1448:3576;1448:3578-1448:35a6;1448:35a8-1448:35c6
 */

undefined4 __stdcall16far
FUN_1448_353e(long param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined2 local_6;
  undefined2 local_4;
  
  lVar2 = FUN_1448_2c46(&local_6,unaff_SS,param_2);
  if (lVar2 != 0) {
    if (param_1 == 0) {
      if (*(char *)(param_3 + 0x16fb) == '\0') {
        iVar1 = param_3 + (int)param_2 * 0x18 + 0x30;
      }
      else {
        iVar1 = param_3 + (int)param_2 * 0x18 + 0x660;
      }
      *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) & 0xbf;
    }
    else {
      if (*(char *)(param_3 + 0x16fb) == '\0') {
        iVar1 = param_3 + (int)param_2 * 0x18 + 0x30;
      }
      else {
        iVar1 = param_3 + (int)param_2 * 0x18 + 0x660;
      }
      *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 0x40;
    }
  }
  return CONCAT22(local_4,local_6);
}


