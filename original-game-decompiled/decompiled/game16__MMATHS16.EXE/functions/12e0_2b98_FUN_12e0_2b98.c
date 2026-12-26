
/* ==== FUN_12e0_2b98 @ 12e0:2b98 ==== 
 * signature: undefined __cdecl16far FUN_12e0_2b98(void)
 * body: 12e0:2b98-12e0:2be2
 */

undefined2 __cdecl16far FUN_12e0_2b98(void)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  undefined4 *puVar3;
  
  uVar2 = FUN_12d0_0d0a();
  puVar3 = (undefined4 *)FUN_15b8_136e(uVar2,in_DX);
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*puVar3 + 0x14);
    (*(code *)*puVar1)(0x15b8,puVar3,0x3a6,0x1510,0);
    puVar1 = (undefined2 *)((int)*puVar3 + 8);
    (*(code *)*puVar1)(0x15b8,puVar3);
  }
  return 0;
}


