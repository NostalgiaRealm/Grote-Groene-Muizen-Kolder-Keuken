
/* ==== FUN_1448_328c @ 1448:328c ==== 
 * signature: undefined __stdcall16far FUN_1448_328c(void)
 * body: 1448:328c-1448:32c2;1448:32c4-1448:330f
 */

undefined4 __stdcall16far
FUN_1448_328c(byte param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  long lVar4;
  undefined2 local_8;
  undefined2 local_6;
  
  lVar4 = FUN_1448_2c46(&local_8,unaff_SS,param_3);
  if (lVar4 != 0) {
    uVar3 = (undefined2)((ulong)param_4 >> 0x10);
    iVar2 = (int)param_4;
    if (*(char *)(iVar2 + 0x16fb) == '\0') {
      iVar1 = (int)param_3 * 0x18 + iVar2 + 0x30;
    }
    else {
      iVar1 = (int)param_3 * 0x18 + iVar2 + 0x660;
    }
    *(byte *)(iVar1 + 1) = *(byte *)(iVar1 + 1) & 0xc0;
    if (*(char *)(iVar2 + 0x16fb) == '\0') {
      iVar2 = (int)param_3 * 0x18 + iVar2 + 0x30;
    }
    else {
      iVar2 = (int)param_3 * 0x18 + iVar2 + 0x660;
    }
    *(byte *)(iVar2 + 1) = *(byte *)(iVar2 + 1) | param_1 & 0x3f;
  }
  return CONCAT22(local_6,local_8);
}


