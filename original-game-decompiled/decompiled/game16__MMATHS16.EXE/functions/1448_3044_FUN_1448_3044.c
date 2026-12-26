
/* ==== FUN_1448_3044 @ 1448:3044 ==== 
 * signature: undefined __stdcall16far FUN_1448_3044(void)
 * body: 1448:3044-1448:307a;1448:307c-1448:30c7
 */

undefined4 __stdcall16far
FUN_1448_3044(byte param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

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
    *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) & 0xf0;
    if (*(char *)(iVar2 + 0x16fb) == '\0') {
      iVar2 = (int)param_3 * 0x18 + iVar2 + 0x30;
    }
    else {
      iVar2 = (int)param_3 * 0x18 + iVar2 + 0x660;
    }
    *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) | param_1 & 0xf;
  }
  return CONCAT22(local_6,local_8);
}


