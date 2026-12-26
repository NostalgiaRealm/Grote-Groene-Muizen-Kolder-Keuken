
/* ==== FUN_1448_31da @ 1448:31da ==== 
 * signature: undefined __stdcall16far FUN_1448_31da(void)
 * body: 1448:31da-1448:322c
 */

undefined4 __stdcall16far
FUN_1448_31da(undefined1 param_1,undefined2 param_2,undefined4 param_3,int param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined2 local_6;
  undefined2 local_4;
  
  lVar2 = FUN_1448_2c46(&local_6,unaff_SS,param_3);
  if (lVar2 != 0) {
    if (*(char *)(param_4 + 0x16fb) == '\0') {
      iVar1 = param_4 + (int)param_3 * 0x18 + 0x30;
    }
    else {
      iVar1 = param_4 + (int)param_3 * 0x18 + 0x660;
    }
    *(undefined1 *)(iVar1 + 0xb) = param_1;
  }
  return CONCAT22(local_4,local_6);
}


