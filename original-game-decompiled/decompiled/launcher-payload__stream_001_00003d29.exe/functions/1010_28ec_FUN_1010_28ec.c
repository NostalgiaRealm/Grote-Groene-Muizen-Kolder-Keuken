
/* ==== FUN_1010_28ec @ 1010:28ec ==== 
 * signature: undefined __cdecl16far FUN_1010_28ec(void)
 * body: 1010:28ec-1010:2917
 */

undefined2 __cdecl16far FUN_1010_28ec(void)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
  iVar1 = (int)DAT_1018_0522;
  iVar1 = FUN_1010_44a0(0,*(undefined2 *)(iVar1 + 0x7c),*(undefined2 *)(iVar1 + 0x7e),
                        *(undefined2 *)(iVar1 + 0x48),*(undefined2 *)(iVar1 + 0x4a),0xf);
  if (iVar1 == 3) {
    return 1;
  }
  return 0;
}


