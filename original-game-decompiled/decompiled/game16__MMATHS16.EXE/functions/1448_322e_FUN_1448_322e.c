
/* ==== FUN_1448_322e @ 1448:322e ==== 
 * signature: undefined __stdcall16far FUN_1448_322e(void)
 * body: 1448:322e-1448:328b
 */

undefined4 __stdcall16far
FUN_1448_322e(uint *param_1,undefined4 param_2,int param_3,undefined2 param_4)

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
    *param_1 = (uint)*(byte *)(iVar1 + 0xb);
    ((uint *)param_1)[1] = 0;
  }
  return CONCAT22(local_4,local_6);
}


