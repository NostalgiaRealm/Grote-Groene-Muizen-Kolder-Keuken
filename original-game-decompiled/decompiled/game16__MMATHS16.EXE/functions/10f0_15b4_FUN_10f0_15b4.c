
/* ==== FUN_10f0_15b4 @ 10f0:15b4 ==== 
 * signature: undefined __cdecl16far FUN_10f0_15b4(void)
 * body: 10f0:15b4-10f0:15eb
 */

undefined4 * __cdecl16far FUN_10f0_15b4(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_1068_082c(1,0x100);
  if (puVar2 != (undefined4 *)0x0) {
    iVar1 = 0;
    do {
      *(undefined1 *)(iVar1 + (int)*puVar2) = (char)iVar1;
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x100);
  }
  return (undefined4 *)puVar2;
}


