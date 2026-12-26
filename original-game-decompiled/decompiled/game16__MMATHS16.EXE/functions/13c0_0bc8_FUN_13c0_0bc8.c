
/* ==== FUN_13c0_0bc8 @ 13c0:0bc8 ==== 
 * signature: undefined __stdcall16far FUN_13c0_0bc8(void)
 * body: 13c0:0bc8-13c0:0c18;13c0:0c1a-13c0:0c22
 */

undefined4 __stdcall16far FUN_13c0_0bc8(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 local_6;
  undefined2 local_4;
  
  if (*(char *)((int)*param_1 + 0xb) != '\0') {
    uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar1 = (int)*param_1;
    return CONCAT22(*(undefined2 *)(iVar1 + 0x10),*(undefined2 *)(iVar1 + 0xe));
  }
  iVar1 = FUN_13c0_11d8(&local_6,unaff_SS,0x4003,*(undefined2 *)((int)*param_1 + 0x3a));
  if (iVar1 != 0) {
    return CONCAT22(local_4,local_6);
  }
  return 1000;
}


