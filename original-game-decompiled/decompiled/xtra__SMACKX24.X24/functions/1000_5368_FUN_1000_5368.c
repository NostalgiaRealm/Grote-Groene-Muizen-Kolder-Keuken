
/* ==== FUN_1000_5368 @ 1000:5368 ==== 
 * signature: undefined2 * __stdcall16near FUN_1000_5368(uint param_1)
 * body: 1000:5368-1000:538e
 */

undefined2 * FUN_1000_5368(uint param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *in_AX;
  undefined2 in_CX;
  uint uVar3;
  undefined2 in_DX;
  undefined2 *in_BX;
  undefined2 *puVar4;
  
  puVar4 = in_AX;
  for (uVar3 = param_1 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = in_BX;
    in_BX = in_BX + 1;
    *puVar2 = *puVar1;
  }
  for (uVar3 = (uint)((param_1 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
    puVar2 = puVar4;
    puVar4 = (undefined2 *)((int)puVar4 + 1);
    puVar1 = in_BX;
    in_BX = (undefined2 *)((int)in_BX + 1);
    *(undefined1 *)puVar2 = *(undefined1 *)puVar1;
  }
  return in_AX;
}


