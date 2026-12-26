
/* ==== FUN_1448_3716 @ 1448:3716 ==== 
 * signature: undefined __stdcall16far FUN_1448_3716(void)
 * body: 1448:3716-1448:3780
 */

undefined4 __stdcall16far
FUN_1448_3716(int *param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined2 local_6;
  undefined2 local_4;
  
  lVar2 = FUN_1448_2c46(&local_6,unaff_SS,param_2);
  if (lVar2 != 0) {
    if (*(char *)(param_3 + 0x16fb) == '\0') {
      iVar1 = param_3 + (int)param_2 * 0x18 + 0x30;
    }
    else {
      iVar1 = param_3 + (int)param_2 * 0x18 + 0x660;
    }
    iVar1 = (int)((*(byte *)(iVar1 + 0x15) - 0x101) * -100) / 0xff;
    *param_1 = iVar1;
    ((int *)param_1)[1] = iVar1 >> 0xf;
  }
  return CONCAT22(local_4,local_6);
}


