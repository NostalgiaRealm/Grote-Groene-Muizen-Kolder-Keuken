
/* ==== FUN_15b8_1a54 @ 15b8:1a54 ==== 
 * signature: undefined __cdecl16far FUN_15b8_1a54(void)
 * body: 15b8:1a54-15b8:1a8a;15b8:1a8c-15b8:1a92
 */

undefined2 __cdecl16far FUN_15b8_1a54(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x12) != 0 || *(int *)(iVar1 + 0x10) != 0) {
    uVar2 = FUN_15d0_04d6(*(undefined2 *)(iVar1 + 0xc),*(undefined2 *)(iVar1 + 0xe),
                          *(undefined2 *)(iVar1 + 0x10),*(undefined2 *)(iVar1 + 0x12),0x1610);
    return uVar2;
  }
  return 0;
}


