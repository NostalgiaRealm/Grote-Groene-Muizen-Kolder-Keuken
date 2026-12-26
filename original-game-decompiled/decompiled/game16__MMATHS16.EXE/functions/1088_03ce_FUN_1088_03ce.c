
/* ==== FUN_1088_03ce @ 1088:03ce ==== 
 * signature: undefined __cdecl16far FUN_1088_03ce(void)
 * body: 1088:03ce-1088:03da;1088:03dc-1088:03e8
 */

undefined2 __cdecl16far FUN_1088_03ce(void)

{
  undefined2 uVar1;
  
  uVar1 = GETVERSION();
  if (((byte)uVar1 < 4) && (((byte)uVar1 != 3 || ((byte)((uint)uVar1 >> 8) < 0x5f)))) {
    return 0;
  }
  return 1;
}


