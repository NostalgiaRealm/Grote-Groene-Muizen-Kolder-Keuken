
/* ==== FUN_1008_c6ea @ 1008:c6ea ==== 
 * signature: undefined __cdecl16far FUN_1008_c6ea(void)
 * body: 1008:c6ea-1008:c719
 */

undefined2 __cdecl16far FUN_1008_c6ea(undefined2 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
  iVar1 = (int)DAT_1018_0522;
  iVar1 = FUN_1010_44a0(param_1,*(undefined2 *)(iVar1 + 0x7c),*(undefined2 *)(iVar1 + 0x7e),
                        *(undefined2 *)(iVar1 + 0x48),*(undefined2 *)(iVar1 + 0x4a),0x8f);
  if (iVar1 == 1) {
    return 1;
  }
  return 0;
}


