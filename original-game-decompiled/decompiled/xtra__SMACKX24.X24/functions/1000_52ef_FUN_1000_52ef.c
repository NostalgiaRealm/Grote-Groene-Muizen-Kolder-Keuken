
/* ==== FUN_1000_52ef @ 1000:52ef ==== 
 * signature: undefined2 * __cdecl16near FUN_1000_52ef(void)
 * body: 1000:52ef-1000:5307
 */

undefined2 * __cdecl16near FUN_1000_52ef(void)

{
  undefined2 *puVar1;
  undefined2 *in_AX;
  uint in_CX;
  uint uVar2;
  undefined2 in_DX;
  undefined1 in_BL;
  undefined2 *puVar3;
  
  puVar3 = in_AX;
  for (uVar2 = in_CX >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar1 = CONCAT11(in_BL,in_BL);
  }
  for (uVar2 = (uint)((in_CX & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
    puVar1 = puVar3;
    puVar3 = (undefined2 *)((int)puVar3 + 1);
    *(undefined1 *)puVar1 = in_BL;
  }
  return in_AX;
}


